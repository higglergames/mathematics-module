#pragma once

#include "rgb.hpp"

namespace core::colors
{
    inline constexpr rgb white { .r = 1.0f, .g = 1.0f, .b = 1.0f };
    inline constexpr rgb black { .r = 0.0f, .g = 0.0f, .b = 0.0f };

    inline constexpr rgb red   { .r = 0.8f,  .g = 0.05f, .b = 0.05f };
    inline constexpr rgb green { .r = 0.1f,  .g = 0.6f,  .b = 0.05f };
    inline constexpr rgb blue  { .r = 0.05f, .g = 0.2f,  .b = 0.9f };

    inline constexpr rgb highlight { .r = 1.0f, .g = 0.75f, .b = 0.0f };
}