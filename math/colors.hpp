#pragma once

#include "core/rgb.hpp"

namespace math::colors
{
    inline constexpr core::rgb white     { .r = 1.00f, .g = 1.00f, .b = 1.00f };
    inline constexpr core::rgb black     { .r = 0.00f, .g = 0.00f, .b = 0.00f };

    inline constexpr core::rgb red       { .r = 0.80f, .g = 0.05f, .b = 0.05f };
    inline constexpr core::rgb green     { .r = 0.10f, .g = 0.60f, .b = 0.05f };
    inline constexpr core::rgb blue      { .r = 0.05f, .g = 0.20f, .b = 0.90f };

    inline constexpr core::rgb highlight { .r = 1.00f, .g = 0.75f, .b = 0.00f };
}