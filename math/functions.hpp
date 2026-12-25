#pragma once

#include "constants.hpp"

namespace math
{
    [[nodiscard]] constexpr float radians(const float degrees) noexcept
    {
        return degrees * (pi / 180.0f);
    }

    [[nodiscard]] constexpr float degrees(const float radians) noexcept
    {
        return radians * (180.0f / pi);
    }

    [[nodiscard]] constexpr float sqrt(const float value) noexcept
    {
        return std::sqrt(value);
    }
}