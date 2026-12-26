#include <bits/stdc++.h>
using namespace lob;
#include "orderbook.hpp"

int main() {
    while(true) {
        std::printf("Select an option:\n");
        std::printf("1. 5 Seconds\n");
        std::printf("2. 10 Seconds\n");
        std::printf("3. 15 Seconds\n");
        std::printf("4. Exit\n");
        std::printf("\nEnter choice (1/2/3/4): ");
        std::fflush(stdout);

        char line[32];

        if(!std::fgets(line, sizeof(line), stdin)){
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
            case '4': std::printf("Bye.\n"); return 0;
            default: std::printf("Invalid.\n"); continue;
        }


    }
}