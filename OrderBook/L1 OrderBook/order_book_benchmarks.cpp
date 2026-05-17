#include "order_book.h"

#include "benchmark/benchmark.h"

static void BM_OrderBook_Update(benchmark::State& state) {
    OrderBook_L1 book;
    book.update_bid(100.0, 10);
    book.update_ask(100.2, 10);

    double dummy = 0;

    for (auto _ : state) {
        book.update_bid(100.0 + dummy, 10);
        book.update_ask(100.2 - dummy, 10);

        dummy += 0.000001;
        benchmark::DoNotOptimize(dummy);
    }
}

BENCHMARK(BM_OrderBook_Update)
    ->Iterations(1000000);

BENCHMARK_MAIN();