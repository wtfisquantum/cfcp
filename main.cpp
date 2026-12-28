#include <bits/stdc++.h>
using namespace lob;
using namespace std;
#include "orderbook.hpp"

int main() {
    while(true) {
        printf("Select an option:\n");
        printf("1. 5 Seconds\n");
        printf("2. 10 Seconds\n");
        printf("3. 15 Seconds\n");
        printf("4. Exit\n");
        printf("\nEnter choice (1/2/3/4): ");
        fflush(stdout);

        char line[32];

        if(!fgets(line, sizeof(line), stdin)){
            return 0;
        }

        char *p = line;
        while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') ++p;
        if(*p == '\0') continue;


        uint64_t duration_secs = 0;

        switch(*p) {
            case '1': duration_secs = 5; break;
            case '2': duration_secs = 10; break;
            case '3': duration_secs = 15; break;
            case '4': printf("Bye.\n"); return 0;
            default: printf("Invalid.\n"); continue;
        }

        Orderbook book;
        vector<Trade> trades;
        vector<uint64_t> active_ids;
        uint64_t order_id_counter = 1;

        auto start_time = chrono::steady_clock::now();
        auto duration = chrono::seconds(duration_secs);

        uniform_int_distribution<int> roll_dist(1, 100);
        uniform_int_distribution<int> side_dist(0, 1);
        uniform_int_distribution<uint64_t> qty_dist(10, 500);
        uniform_int_distribution<uint64_t> price_dist (15000, 15500);

        while(chrono::steady_clock::now() - start_time < duration){
            const int roll = roll_dist(rng);

            if(roll <= 70) {

                Side side = (side_dist(rng) == 0) ? Side::buy : Side::sell;
                uint64_t qty = qty_dist(rng);
                uint64_t price_ticks = price_dist(rng);

                Order new_order = createOrder(
                    order_id_counter, side, qty, price_ticks
                );

                size_t prev = trades.size();
                book.matchOrder(new_order, trades);

                const char *s = (side == Side::buy) ? "BUY" : "SELL";
                
                if(new_order.quantity>0) {
                    active_ids.push_back(order_id_counter);

                    printf("[NEW]  ID:%4llu %s qty:%4llu @ %.2f (rest:%llu)\n",
                        (unsigned long long)order_id_counter, s,
                        (unsigned long long)qty, toFloat(price_ticks),
                        (unsigned long long)new_order.quantity);
                        
                }

                else {
                    printf("[NEW]  ID:%4llu %s qty:%4llu @ %.2f (filled)\n",
                        (unsigned long long)order_id_counter, s,
                        (unsigned long long)qty, toFloat(price_ticks));
                }


                for (size_t i = prev; i < trades.size(); ++i) {
                    const auto& t = trades[i];
                    printf("       TRADE B#%llu <-> S#%llu qty:%llu @ %.2f\n",
                        (unsigned long long)t.buy_order_id,
                        (unsigned long long)t.sell_order_id,
                        (unsigned long long)t.quantity,
                        toFloat(t.price));
                }

                order_id_counter++;

            }

             else if (roll <= 90 && !active_ids.empty()) {
                uniform_int_distribution<size_t> idx_dist(0, active_ids.size() - 1);
                size_t idx = idx_dist(rng);
                uint64_t id = active_ids[idx];
                active_ids[idx] = active_ids.back();
                active_ids.pop_back();

                if (book.cancelOrder(id)) {
                    printf("[CANC] ID:%4llu cancelled\n", (unsigned long long)id);
                }

            }
            this_thread::sleep_for(chrono::milliseconds(50));


        }
    }
}