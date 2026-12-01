// SPDX-FileCopyrightText: 2022-2026 Ryan Sherlock
// SPDX-License-Identifier: MIT

#include <util/util.hpp>

#include <format>
#include <string>
#include <string_view>

namespace util {

std::string greet(std::string_view name)
{
    return std::format("Hello, {}!", name.empty() ? std::string_view{"world"} : name);
}

} // namespace util
