#pragma once
#include "types.hpp"
#include <bits/stdc++.h>
namespace lob {

struct PriceLevel {
    uint64_t price;
    std::vector<Order> orders;

    explicit PriceLevel(uint64_t p = 0) : price(p) {}

    void addOrder(const Order& order) {
        orders.push_back(order);
    }

    uint64_t totalQuantity() const {
        uint64_t total = 0;
        for (const auto& o : orders) total += o.quantity;
        return total;
    }
};

class OrderBook {
public:
    std::unordered_map<uint64_t, PriceLevel> bids;
    std::unordered_map<uint64_t, PriceLevel> asks;
    std::unordered_map<uint64_t, OrderLocation> order_index;

    void addOrder(const Order& order) {
        auto& mapping = (order.side == Side::buy) ? bids : asks;
        auto [it, inserted] = mapping.try_emplace(order.price, order.price);
        it->second.orders.push_back(order);
        order_index[order.id] = OrderLocation{order.side, order.price};
    }

    void matchOrder(Order& incoming, std::vector<Trade>& trades) {
        auto& oppo_matching = (incoming.side == Side::buy) ? asks : bids;

        while (incoming.quantity > 0) {
            std::optional<uint64_t> best_price;
            for (const auto& kv : oppo_matching) {
                const uint64_t price = kv.first;
                if (!best_price.has_value()) {
                    best_price = price;
                } else if (incoming.side == Side::buy && price < best_price.value()) {
                    best_price = price;
                } else if (incoming.side == Side::sell && price > best_price.value()) {
                    best_price = price;
                }
            }

            if (!best_price.has_value()) break;

            const bool hitting = (incoming.side == Side::buy)
                ? (incoming.price >= best_price.value())
                : (incoming.price <= best_price.value());
            if (!hitting) break;

            auto it = oppo_matching.find(best_price.value());
            if (it == oppo_matching.end()) break;

            auto& level = it->second;
            auto& rest_order = level.orders.front();

            const uint64_t trade_qty = std::min(incoming.quantity, rest_order.quantity);
            trades.push_back(Trade{
                (incoming.side == Side::buy) ? incoming.id : rest_order.id,
                (incoming.side == Side::sell) ? incoming.id : rest_order.id,
                level.price,
                trade_qty,
                now_ns(),
            });

            incoming.quantity -= trade_qty;
            rest_order.quantity -= trade_qty;

            if (rest_order.quantity == 0) {
                
                const uint64_t filled_id = rest_order.id;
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

    bool cancelOrder(uint64_t order_id) {
        auto loc_it = order_index.find(order_id);
        if (loc_it == order_index.end()) return false;

        const OrderLocation loc = loc_it->second;
        order_index.erase(loc_it);

        auto& mapping = (loc.side == Side::buy) ? bids : asks;
        auto lvl_it = mapping.find(loc.price);
        if (lvl_it == mapping.end()) return false;

        auto& level = lvl_it->second;
        for (size_t i = 0; i < level.orders.size(); ++i) {
            if (level.orders[i].id == order_id) {
                level.orders.erase(level.orders.begin() + static_cast<std::ptrdiff_t>(i));
                break;
            }
        }

        if (level.orders.empty()) {
            mapping.erase(lvl_it);
        }

        return true;
    }

    bool modifyOrder(uint64_t old_id, uint64_t new_id, Side new_side,
                     uint64_t new_qty, uint64_t new_price,
                     std::vector<Trade>& trades) {
        if (!cancelOrder(old_id)) return false;
        Order new_order = createOrder(new_id, new_side, new_qty, new_price);
        matchOrder(new_order, trades);
        return true;
    }
};

}