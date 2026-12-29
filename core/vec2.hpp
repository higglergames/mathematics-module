#pragma once

namespace core
{
    struct vec2
    {
        [[nodiscard]] constexpr vec2 operator+(const vec2& other) const noexcept
        {
            return
            {
                .x = x + other.x,
                .y = y + other.y
            };
        }

        [[nodiscard]] constexpr vec2 operator-(const vec2& other) const noexcept
        {
            return
            {
                .x = x - other.x,
                .y = y - other.y
            };
        }

        [[nodiscard]] constexpr vec2 operator*(const float scalar) const noexcept
        {
            return
            {
                .x = x * scalar,
                .y = y * scalar
            };
        }

        constexpr vec2& operator+=(const vec2& other) noexcept
        {
            x += other.x;
            y += other.y;

            return *this;
        }

        constexpr vec2& operator-=(const vec2& other) noexcept
        {
            x -= other.x;
            y -= other.y;

            return *this;
        }

        float x;
        float y;
    };
}
