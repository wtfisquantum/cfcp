#pragma once
#include <chrono>
#include <cstdint>

namespace ob {

    enum class Side:std::uint8_t {
        Buy, Sell
    };
    
    struct Order {
        std::uint64_t id;
        Side side;
        std::uint64_t price;
        std::uint64_t quantity;
        std::int64_t timestamp; // this is auto filled by the getCurrentTimestamp function :)
    };

    struct OrderLocation {
        Side side;
        std::uint64_t price;
    };

    inline std::int64_t getCurrentTimestamp() {
        return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
    };


    inline Order createOrder(std::uint64_t id, Side side, std::uint64_t price, std::uint64_t quantity) {
        return Order {
            id, side, price, quantity, getCurrentTimestamp()
        };
    }
} // this is all what i need for now.. i will add more functions and methods if needed..
// Learning: how to write the timestamps in cpp.. little confusing also but okaay :)