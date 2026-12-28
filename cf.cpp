#pragma once
#include <bits/stdc++.h>
#include <cassert>

namespace lob {

struct Trade {
    uint64_t buy_order_id;
    uint64_t sell_order_id;
    uint64_t price;
    uint64_t quantity;
    uint64_t timestamp;
};
