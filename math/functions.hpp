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

    [[nodiscard]] constexpr float sin(const float radians) noexcept
    {
        return std::sin(radians);
    }

    [[nodiscard]] constexpr float cos(const float radians) noexcept
    {
        return std::cos(radians);
    }

    [[nodiscard]] constexpr float tan(const float radians) noexcept
    {
        return std::tan(radians);
    }
}