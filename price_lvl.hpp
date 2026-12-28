#pragma once
#include <bits/stdc++.h>
#include "types.hpp"
using namespace std;

struct PriceLevel {
    uint64_t price;
    vector<Order> orders;
    

    explicit PriceLevel(uint64_t p=0) : price(p) {}

    void addOrder(const Order &order){
        orders.push_back(order);
    }

    uint64_t totalQuantity() const {
        uint64_t total = 0;
        for(const auto& single_order: orders) {
            total = total+single_order.quantity;
            return total;
        }
    }
};
