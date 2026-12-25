#pragma once

#include "math/functions.hpp"

namespace core
{
    struct vec3
    {
        [[nodiscard]] constexpr vec3 operator+(const vec3& other) const
        {
            return
            {
                .x = x + other.x,
                .y = y + other.y,
                .z = z + other.z
            };
        }

        [[nodiscard]] constexpr vec3 operator-(const vec3& other) const
        {
            return
            {
                .x = x - other.x,
                .y = y - other.y,
                .z = z - other.z
            };
        }

        [[nodiscard]] constexpr vec3 operator*(const float scalar) const
        {
            return
            {
                .x = x * scalar,
                .y = y * scalar,
                .z = z * scalar
            };
        }

        [[nodiscard]] constexpr vec3 normalized() const
        {
            const auto current_length = length();

            if (current_length == 0.0f)
            {
                return *this;
            }

            return *this * (1.0f / current_length);
        }

        [[nodiscard]] constexpr float length() const
        {
            return math::sqrt(x * x + y * y + z * z);
        }

        float x;
        float y;
        float z;
    };

    [[nodiscard]] constexpr vec3 cross(const vec3& a, const vec3& b)
    {
        return
        {
            .x = a.y * b.z - a.z * b.y,
            .y = a.z * b.x - a.x * b.z,
            .z = a.x * b.y - a.y * b.x
        };
    }

    [[nodiscard]] constexpr float dot(const vec3& a, const vec3& b)
    {
        return a.x * b.x + a.y * b.y + a.z * b.z;
    }
}
