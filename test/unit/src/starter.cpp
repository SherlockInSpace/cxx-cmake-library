// SPDX-FileCopyrightText: 2022-2026 Ryan Sherlock
// SPDX-License-Identifier: MIT

#include <starter/starter.hpp>

#include <gtest/gtest.h>

TEST(starter, greetsByName)
{
    EXPECT_EQ("Hello, Ada!", starter::greet("Ada"));
}

TEST(starter, greetsTheWorldWithoutAName)
{
    EXPECT_EQ("Hello, world!", starter::greet(""));
}
