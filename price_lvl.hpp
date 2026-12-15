#include <cassert>
#include <cstdint>
#include <deque>
#include <types.hpp>

namespace ob {
    class PriceLevel{
        public:
        explicit PriceLevel(std::uint64_t price): price_(price) {

            void add(Order order){
                total_qty = total_qty + order.quantity;
                orders_.push_back(std::move(order));
            }


            bool removeById(std::uint64_t order_id) {
                for(auto it = orders_begin(); it != orders_.end(); it++){ \
                    // this loop if for scanning the id.. its loop so maybe it can bottle neck but for now its good and should work fine for me
                    if(it->id == order_id){
                        total_qty = total_qty - it->quantity;
                        orders_.erase(it);
                        return true;
                    }
                }
                return false;
            }
            
            bool is_empty() const {
                return orders_.empty();
            }


            std::size_t orderCount const {
                return orders_.size();
            }

            std::uint64_t price() const {
                return price_;
            }

            std::uint64_t totalQty() const {
                return total_qty;
            }

        }
    }
}