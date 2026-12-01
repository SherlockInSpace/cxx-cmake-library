// SPDX-FileCopyrightText: 2022-2026 Ryan Sherlock
// SPDX-License-Identifier: MIT

#include <util/util.hpp>

#include <gtest/gtest.h>

TEST(util, greetsByName)
{
    EXPECT_EQ("Hello, Ada!", util::greet("Ada"));
}

TEST(util, greetsTheWorldWithoutAName)
{
    EXPECT_EQ("Hello, world!", util::greet(""));
}
