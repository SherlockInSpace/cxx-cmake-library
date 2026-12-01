// SPDX-FileCopyrightText: 2022-2026 Ryan Sherlock
// SPDX-License-Identifier: MIT

// Tracy profiling harness: each frame runs a workload of calls into the
// library, with a zone around it. Replace the workload with the calls to look
// at.

#include <starter/starter.hpp>

#include <tracy/Tracy.hpp>

#include <cstddef>
#include <string>

namespace {

constexpr int kCalls = 10000;
constexpr int kFrames = 100;

std::size_t greetWorkload()
{
    ZoneScopedN("greet");
    std::size_t length = 0;
    for (int i = 0; i < kCalls; ++i) {
        length += starter::greet(std::to_string(i)).size();
    }
    return length;
}

} // namespace

int main()
{
    std::size_t total = 0;
    for (int frame = 0; frame < kFrames; ++frame) {
        total += greetWorkload();
        FrameMark;
    }
    // Using the sum keeps the work from being optimised away.
    return total == 0 ? 1 : 0;
}
