#pragma once

#include "constants.hpp"

namespace core
{
    [[nodiscard]] constexpr float radians(const float degrees) noexcept
    {
        return degrees * (pi / 180.0f);
    }

    [[nodiscard]] constexpr float degrees(const float radians) noexcept
    {
        return radians * (180.0f / pi);
    }
}