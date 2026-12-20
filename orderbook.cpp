#include "price_lvl.hpp"
#include "types.hpp"

namespace ob {

    struct BBO {
        std::optional<std::uint64_t> bid_price;
        std::optional<std::uint64_t> bid_qty;
        std::optional<std::uint64_t> ask_price;
        std::optional<std::uint64_t> ask_qty;
    };

    class OrderBook {
        public: 
        void matchOrder(Order& incoming, std::vector<Trades>& trades);
        bool addOrder(const Order& Order);
        bool cancelOrder(std::uint64_t order_id);
        bool modifyOrder(
            std::uint64_t old_id, std::uint64_t new_id, Side new_side,
            std::uint64_t new_qty, std::uint64_t new_price,
            std::vector<Trade>& trades
        )
    }
}