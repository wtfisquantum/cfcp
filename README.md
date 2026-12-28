<!-- <p align="center">
	<img src="https://cdn.hackclub.com/019f2136-0b36-7192-bc7a-a615d3234987/screenshot-1782968617134-1.gif" alt="LOBZig" />
</p> -->

<h1 align="center">LOBZig</h1>


A Limit OrderBook simulator written in C++.. It matches orders using price time priority and supports O(1) order cancellation with HashMap based indexing..

## What it does

LOBZig lets you:

- Run a random simulated order book with buy and sell orders  
- See realtime matching, cancels and order modifications printed to the terminal  

All orders follow strict pricetime priority.. best price gets matched first and within the same price level, orders are matched in the order they arrived :) Cancellation is fast O(1) because every order ID is mapped directly to its location in the book...

## Idea
I started this project to really understand c++ language's usage in the hft firms.. like how order books work at the low level..


## How to Run LOBZig on Windows
If you see **"Windows protected your PC"**, don't worry. This is a normal Windows SmartScreen warning for new or unsigned applications.

Follow these simple steps:
1. Download **LOBZig_v0.0.1.exe** https://github.com/wtfisquantum/cfcp/releases/download/v0.0.1/LOBZig_v0.0.1.exe , and open the downloaded file.
2. Click **More info**.
<img width="1366" height="768" alt="image" src="https://github.com/user-attachments/assets/5ac95252-83c0-42fc-99d5-e4d478d4724a" />

3. Click **Run anyway** to launch LOBZig.
<img width="1366" height="768" alt="image" src="https://github.com/user-attachments/assets/5dbe0495-8588-44cf-be79-b41a03a6c3d6" />

4. Once its running see the menu and press any number from 1-4..:)
<img width="1366" height="768" alt="image" src="https://github.com/user-attachments/assets/5f5d2fe7-8d0c-424d-90d1-d1f7f4333537" />

5. That's it..

## Tech stacks
 Only **C++** is used throught the project.

## Project files

| File | Purpose |
|------|---------|
| `main.cpp` | Terminal UI, simulation loop, ASCII banner, menu |
| `orderbook.hpp` | Core matching engine, add/match/cancel/modify logic |
| `types.hpp` | Order, Trade, Side and Helper functions |
| `price_lvl.hpp` | Helper file for the types |

## Setup

You need a C++17 compiler. **g++ / MinGW-w64** (Windows, Linux, macOS)..

### Build and run
```bash
g++ -std=c++17 -O2 main.cpp -o lobzig.exe
.\lobzig.exe
```

that's it just compile and run :)

## AI Disclosure
Used ChatGPT only for generating the ASCII art of text "LOBZIG" only..

## Problems I faced 
- Learning how to find the best price was O(n) and not O(1).. cause initially i iterated over the whole ask side everytime an icoming buy order came.. 
- Learning how to use the timestamps like the chorno and nano second timing things were really hard to understand..
- Writing the auto feeder for the orderbook, was really lengthy had to learn new topics and methods in cpp to write the basic randomizer in it.. 
- working with the headers was new to me.. learnt how to combine and structure all the files in a proper project and use it to compile in a proper way.. 
