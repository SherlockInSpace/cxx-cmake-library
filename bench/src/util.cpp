// SPDX-FileCopyrightText: 2022-2026 Ryan Sherlock
// SPDX-License-Identifier: MIT

// The cost of greet, as a starting point for the library's own benchmarks.

#include <util/util.hpp>

#include <benchmark/benchmark.h>

namespace {

void greetByName(benchmark::State& state)
{
    for ([[maybe_unused]] auto iteration : state) {
        benchmark::DoNotOptimize(util::greet("benchmark"));
    }
}
BENCHMARK(greetByName)->Name("util/greet");

} // namespace
