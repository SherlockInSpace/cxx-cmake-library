// SPDX-FileCopyrightText: 2022-2026 Ryan Sherlock
// SPDX-License-Identifier: MIT

// The cost of greet, as a starting point for the library's own benchmarks.

#include <starter/starter.hpp>

#include <benchmark/benchmark.h>

namespace {

void greetByName(benchmark::State& state)
{
    for ([[maybe_unused]] auto iteration : state) {
        benchmark::DoNotOptimize(starter::greet("benchmark"));
    }
}
BENCHMARK(greetByName)->Name("starter/greet");

} // namespace
