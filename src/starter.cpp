// SPDX-FileCopyrightText: 2022-2026 Ryan Sherlock
// SPDX-License-Identifier: MIT

#include <starter/starter.hpp>

#include <format>
#include <string>
#include <string_view>

namespace starter {

std::string greet(std::string_view name)
{
    return std::format("Hello, {}!", name.empty() ? std::string_view{"world"} : name);
}

} // namespace starter
