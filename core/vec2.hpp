#pragma once

namespace core
{
    // TODO transform this into a template? to support float and int as well? - vec4 and vec3 as well?
    //      in the methods that for that type that function that works maybe we can have a static_assert there
    //      to make sure we are not call it with the wrong type of data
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
