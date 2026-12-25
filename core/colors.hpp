#pragma once

#include "rgb.hpp"

// TODO move to math?
namespace core::colors
{
    inline constexpr rgb white     { .r = 1.00f, .g = 1.00f, .b = 1.00f };
    inline constexpr rgb black     { .r = 0.00f, .g = 0.00f, .b = 0.00f };

    inline constexpr rgb red       { .r = 0.80f, .g = 0.05f, .b = 0.05f };
    inline constexpr rgb green     { .r = 0.10f, .g = 0.60f, .b = 0.05f };
    inline constexpr rgb blue      { .r = 0.05f, .g = 0.20f, .b = 0.90f };

    inline constexpr rgb highlight { .r = 1.00f, .g = 0.75f, .b = 0.00f };
}