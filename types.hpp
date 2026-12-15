#pragma once
#include <chrono>
#include <cstdint>

namespace ob{

    enum class Side:std::uint8_t {
        Buy, Sell
    };
    
    struct Order {
        std::uint64_t id;
        Side side;
        std::uint64_t price;
        std::uint64_t quantity;
        std::int64_t timestamp;
    }

    

}
