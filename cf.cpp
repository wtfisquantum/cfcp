#pragma once
#include <bits/stdc++.h>
#include <cassert>

namespace lob {

struct Trade {
    uint64_t buy_order_id;
    uint64_t sell_order_id;
    uint64_t price;
    uint64_t quantity;
    uint64_t timestamp;
};
}

void matchOrder(Order& incoming, std::vector<Trade>& trades) {
    auto& oppo_matching = (incoming.side == Side::buy) ? asks : bids;
    
    while (incoming.quantity > 0) {
        std::optional<uint64_t> best_price;
        for (const auto& [price, level] : oppo_matching) {
            if (!best_price.has_value()) {
                best_price = price;
            } else if (incoming.side == Side::buy && price < best_price.value()) {
                best_price = price;
            } else if (incoming.side == Side::sell && price > best_price.value()) {
                best_price = price;
            }
        }
        
        if (!best_price.has_value()) break;
        
        bool hitting;
        if (incoming.side == Side::buy) {
            hitting = incoming.price >= best_price.value();
        } else {
            hitting = incoming.price <= best_price.value();
        }
        if (!hitting) break;
        
        auto it = oppo_matching.find(best_price.value());
        if (it == oppo_matching.end()) break; // shouldn't happen
        auto& level = it->second;
        auto& rest_order = level.orders.front();
        
        uint64_t trade_qty = std::min(incoming.quantity, rest_order.quantity);
        trades.push_back(Trade{
            .buy_order_id = incoming.side == Side::buy ? incoming.id : rest_order.id,
            .sell_order_id = incoming.side == Side::sell ? incoming.id : rest_order.id,
            .price = level.price,
            .quantity = trade_qty,
            .timestamp = now_ns(),
        });
        
        incoming.quantity -= trade_qty;
        rest_order.quantity -= trade_qty;
        
        if (rest_order.quantity == 0) {
            uint64_t filled_id = rest_order.id;
            level.orders.erase(level.orders.begin());
            order_index.erase(filled_id);
            if (level.orders.empty()) {
                oppo_matching.erase(it);
            }
        }
    }
    
    if (incoming.quantity > 0) {
        addOrder(incoming);
    }
}
// helper function is dumped in thiss.. although not used but i have plans to use this anyway