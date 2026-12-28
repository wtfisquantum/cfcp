<p align="center">
	<img src="https://cdn.hackclub.com/019f2136-0b36-7192-bc7a-a615d3234987/screenshot-1782968617134-1.gif" alt="LOBZig" />
</p>

<h1 align="center">LOBZig</h1>


A Limit OrderBook simulator written in C++.. It matches orders using price time priority and supports O(1) order cancellation with HashMap based indexing.

## What it does

LOBZig lets you:

- Run a **random simulated order book** with buy and sell orders  
- See **realtime matching, cancels and order modifications** printed to the terminal  

All orders follow strict **pricetime priority**.. best price gets matched first and within the same price level, orders are matched in the order they arrived :) Cancellation is fast O(1) because every order ID is mapped directly to its location in the book...

## Motivation

I started this project to really understand c++ language's usage in the hft firms.. like how order books work at the low level..

## Project files

| File | Purpose |
|------|---------|
| `main.cpp` | Terminal UI, simulation loop, ASCII banner, menu |
| `orderbook.hpp` | Core matching engine, add/match/cancel/modify logic |
| `types.hpp` | Order, Trade, Side and Helper functions |
| `price_lvl.hpp` | Helper file for the types |


<img width="1344" height="728" alt="image" src="https://github.com/wtfisquantum/cfcp/blob/main/image.png?raw=true" />