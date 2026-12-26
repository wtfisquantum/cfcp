#pragma once
#include <bits/stdc++.h>
using namespace std;

namespace lob {
    enum class Side {
        buy, sell
    };

    enum class OrderStatus {
        new_order, 
        partially_filled,
        filled,
        cancelled
    };

    struct OrderLocation {
        Side side;
        uint64_t price;
    };

    struct Order {
        uint64_t id;
        Side side;
        uint64_t quantity;
        uint64_t price;
        uint64_t timestamp;
        OrderStatus status;
    };

    struct Trade {
        uint64_t buy_order_id;
        uint64_t sell_order_id;
        uint64_t price;
        uint64_t quantity;
        uint64_t timestamp;
    };

    inline uint64_t now_ns() {
        return static_cast<uint64_t>(
            chrono::duration<chrono::nanoseconds>(
                chrono::system_clock::now()
                .time_since_epoch()
            ).count());
    }


    inline doublt toFloat(uint64_t price){
        return static_cast<double>(price) / 100.0;
    }

    inline doublt toTick(uint64_t price){
        return static_cast<double>(price * 100.0);
    }



}