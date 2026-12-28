#include <bits/stdc++.h>
#include "orderbook.hpp"

#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#endif

using namespace lob;
using namespace std;

int main() {
#ifdef _WIN32
SetConsoleOutputCP(CP_UTF8);
SetConsoleCP(CP_UTF8);
#endif


// this one is the design only copy and pasted from the website
    printf("\n");
    printf("      \xE2\x96\x88\xE2\x96\x88\xE2\x95\x97      \xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97 \xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97 \xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97 \xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97 \n");
    printf("      \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91     \xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x90\xE2\x95\x90\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97\xE2\x95\x9A\xE2\x95\x90\xE2\x95\x90\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x9D\xE2\x96\x88\xE2\x96\x88\xE2\x95\x91\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x9D \n");
    printf("      \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91     \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91   \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x9D  \xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x9D \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91\xE2\x96\x88\xE2\x96\x88\xE2\x95\x91  \xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97\n");
    printf("      \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91     \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91   \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x90\xE2\x95\x90\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97 \xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x9D  \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91\xE2\x96\x88\xE2\x96\x88\xE2\x95\x91   \xE2\x96\x88\xE2\x96\x88\xE2\x95\x91\n");
    printf("      \xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97\xE2\x95\x9A\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x9D\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x9D\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x97\xE2\x96\x88\xE2\x96\x88\xE2\x95\x91\xE2\x95\x9A\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x96\x88\xE2\x95\x94\xE2\x95\x9D\n");
    printf("      \xE2\x95\x9A\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x9D \xE2\x95\x9A\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x9D \xE2\x95\x9A\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x9D \xE2\x95\x9A\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x9D\xE2\x95\x9A\xE2\x95\x90\xE2\x95\x9D \xE2\x95\x9A\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x9D \n");
    printf("         Limit Order Book Simulator v1.0\n");
    printf("==================================================\n\n");



    uint64_t seed = static_cast<uint64_t>(
        chrono::high_resolution_clock::now().time_since_epoch().count()
    );
    mt19937_64 rng(seed);

   

    while (true) {
        printf("Select Simulation Duration:\n");
        printf("  [1] 5 Seconds  (Fast Test)\n");
        printf("  [2] 10 Seconds (Normal)\n");
        printf("  [3] 15 Seconds (Stress Test)\n");
        printf("  [4] Exit\n");
        printf("\nEnter choice (1/2/3/4): ");

        fflush(stdout);

        char line[64];
        if (!fgets(line, sizeof(line), stdin)) return 0;

        
        char* p = line;


        while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') ++p;
        if (*p == '\0') continue;

        char c = *p;
        uint64_t duration_secs = 0;
        if (c == '1') duration_secs = 5;
        else if (c == '2') duration_secs = 10;


        else if (c == '3') duration_secs = 15;
        else if (c == '4') {
            printf("Exiting... Goodbyeee!\n");
            return 0;
        } else {
            printf("Invalid choice. Try again.\n\n");
            continue;
        }

        printf("\nStarting simulation for %llu seconds...\n",
                    (unsigned long long)duration_secs);
        printf("======================================\n");

        OrderBook book;
        vector<Trade> trades;

        vector<uint64_t> active_ids;

        uint64_t order_id_counter = 1;
        auto start_time = chrono::steady_clock::now();
        auto duration = chrono::seconds(duration_secs);

         uniform_int_distribution<int> roll_dist(1, 100);
        uniform_int_distribution<int> side_dist(0, 1);
        uniform_int_distribution<uint64_t> qty_dist(10, 500);


        uniform_int_distribution<uint64_t> price_dist(15000, 15500);


        while (chrono::steady_clock::now() - start_time < duration) {
            const int action_roll = roll_dist(rng);

            if (action_roll <= 70) {
   
                Side side = (side_dist(rng) == 0) ? Side::buy : Side::sell;
                uint64_t qty = qty_dist(rng);


                uint64_t price_ticks = price_dist(rng);

                Order new_order = createOrder(order_id_counter, side, qty, price_ticks);
                size_t prev_trade_count = trades.size();
                book.matchOrder(new_order, trades);


                const char *side_str = (side == Side::buy) ? "BUY " : "SELL";

                if (new_order.quantity > 0) {
                    active_ids.push_back(order_id_counter);

                    printf("[NEW ] ID:%4llu | %s | Qty:%4llu | Price:%.2f -> RESTED (Rem: %llu)\n",
                                (unsigned long long)order_id_counter, side_str,
                                (unsigned long long)qty, toFloat(price_ticks),
                                (unsigned long long)new_order.quantity);
                } else {

                    printf("[NEW ] ID:%4llu | %s | Qty:%4llu | Price:%.2f -> FULLY FILLED\n",
                                (unsigned long long)order_id_counter, side_str,
                                (unsigned long long)qty, toFloat(price_ticks));
                }

                for (size_t i = prev_trade_count; i < trades.size(); ++i) {
                    const auto& t = trades[i];
                    printf("      *** TRADE *** BUY#%llu <-> SELL#%llu | Qty:%4llu | Price:%.2f\n",
                                (unsigned long long)t.buy_order_id,
                                (unsigned long long)t.sell_order_id,
                                (unsigned long long)t.quantity,
                                toFloat(t.price));
                }

                order_id_counter++;

            } else if (action_roll <= 90 && !active_ids.empty()) {
          
                uniform_int_distribution<size_t> idx_dist(0, active_ids.size() - 1);

                size_t idx = idx_dist(rng);
                uint64_t id_to_cancel = active_ids[idx];

                active_ids[idx] = active_ids.back();
                active_ids.pop_back();

                if (book.cancelOrder(id_to_cancel)) {
                    printf("[CNCL] ID:%4llu | -> CANCELLED SUCCESSFULLY\n",
                                (unsigned long long)id_to_cancel);
                }

            } else if (!active_ids.empty()) {
                
                uniform_int_distribution<size_t> idx_dist(0, active_ids.size() - 1);

                size_t idx = idx_dist(rng);
                uint64_t old_id = active_ids[idx];


                active_ids[idx] = active_ids.back(); 
                active_ids.pop_back();

                Side new_side = (side_dist(rng) == 0) ? Side::buy : Side::sell;
                uint64_t new_qty = qty_dist(rng);


                uint64_t new_price_ticks = price_dist(rng);

                size_t prev_trade_count = trades.size();
                bool modified = book.modifyOrder(old_id, order_id_counter, new_side, new_qty, new_price_ticks, trades);

                if (modified) {
                    const char* side_str = (new_side == Side::buy) ? "BUY " : "SELL";
                    printf("[MOD ] OLD_ID:%4llu -> NEW_ID:%4llu | %s | Qty:%4llu | Price:%.2f\n",
                                (unsigned long long)old_id,
                                (unsigned long long)order_id_counter,
                                side_str,
                                (unsigned long long)new_qty,
                                toFloat(new_price_ticks));

                    for (size_t i = prev_trade_count; i < trades.size(); ++i) {
                        const auto& t = trades[i];
                        printf("      *** TRADE *** BUY#%llu <-> SELL#%llu | Qty:%4llu | Price:%.2f\n",
                                    (unsigned long long)t.buy_order_id,
                                    (unsigned long long)t.sell_order_id,
                                    (unsigned long long)t.quantity,
                                    toFloat(t.price));
                    }
                    active_ids.push_back(order_id_counter);
                    order_id_counter++;

                }
            }

            this_thread::sleep_for(chrono::milliseconds(50));
        }

        printf("\n======================================\n");

        printf("SIMULATION FINISHED.\n");
        printf("Total Orders Generated : %llu\n", (unsigned long long)(order_id_counter - 1));
        printf("Total Trades Executed  : %llu\n", (unsigned long long)trades.size());
        printf("Orders Still Resting   : %llu\n", (unsigned long long)active_ids.size());
        printf("======================================\n\n");
    }

    return 0;
}
