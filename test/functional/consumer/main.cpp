// SPDX-FileCopyrightText: 2022-2026 Ryan Sherlock
// SPDX-License-Identifier: MIT

// Uses the public API through the installed package. Exits non-zero, with a
// message on stderr, if it does not work.

#include <starter/starter.hpp>

#include <cstdio>

int main()
{
    if (starter::greet("installed") != "Hello, installed!") {
        std::fputs("greet returned the wrong text\n", stderr);
        return 1;
    }
    return 0;
}
