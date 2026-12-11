#pragma once

namespace core
{
    struct vec2
    {
        [[nodiscard]] constexpr vec2 operator+(const vec2& other) const
        {
            return
            {
                .x = x + other.x,
                .y = y + other.y
            };
        }

        [[nodiscard]] constexpr vec2 operator-(const vec2& other) const
        {
            return
            {
                .x = x - other.x,
                .y = y - other.y
            };
        }

        [[nodiscard]] constexpr vec2 operator*(const float scalar) const
        {
            return
            {
                .x = x * scalar,
                .y = y * scalar
            };
        }

        float x;
        float y;
    };
}
