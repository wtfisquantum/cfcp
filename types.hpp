#pragma once
#include <bits/stdc++.h>
#include <cassert>

namespace lob {

enum class Side { buy, sell };
enum class OrderStatus { new_order, partially_filled, filled, cancelled };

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
        std::chrono::duration_cast<std::chrono::nanoseconds>(
            std::chrono::system_clock::now().time_since_epoch()
        ).count()
    );
}

inline double toFloat(uint64_t price) {
    return static_cast<double>(price) / 100.0;
}

inline uint64_t toTicks(double price) {
    return static_cast<uint64_t>(price * 100.0);
}

inline Order createOrder(uint64_t id, Side side, uint64_t quantity, uint64_t price) {
    assert(price > 0);
    assert(quantity > 0);
    Order o{};
    o.id = id;
    o.side = side;
    o.quantity = quantity;
    o.price = price;
    o.timestamp = now_ns();
    o.status = OrderStatus::new_order;
    return o;
}

}