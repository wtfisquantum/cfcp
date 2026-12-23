#pragma once
#include <bits/stdc++.h>
#include "price_lvl.hpp"
using namespace std;

namespace lob {

    class OrderBook {

        public:

        unordered_map<uint64_t, PriceLevel> bids;
        unordered_map<uint64_t, PriceLevel> asks;
        unordered_map<uint64_t, OrderLocation> order_index;

        void addOrder(const Order &order){
            auto &mapping = (order.side == Side::buy) ? asks : bids;
            auto [it, inserted] = mapping.try_emplace(order.price, order.price);
            it->second.orders.push_back(order);
            order_index[order.id] = OrderLocation {
                order.side, 
                order.price
            };
        }


        void matchOrder(Order &incoming, vector<Trade> &trade) {
            auto &oppo_matching = (incoming.side == Side::buy) ? asks : bids;

            while(incoming.quantity > 0) {
                optional<uint64_t> best_price;
                for (const auto &kv: oppo_matching){
                    const uint64_t price = kv.first;
                    if(!best_price.has_value()){
                        best_price = price;
                    }
                    else if (incoming.side == Side::buy && price < best_price.value()) {
                        best_price = price;
                    }
                    else if (incoming.side == Side:sell && price > best_price.value()) {
                        best_price = price;
                    }
                }

                if(!best_price.has_value()) break;

            }
        }
    }

}