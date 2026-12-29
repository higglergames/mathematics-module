#pragma once

#include "math/functions.hpp"

namespace core
{
    struct vec3
    {
        [[nodiscard]] constexpr vec3 operator+(const vec3& other) const noexcept
        {
            return
            {
                .x = x + other.x,
                .y = y + other.y,
                .z = z + other.z
            };
        }

        [[nodiscard]] constexpr vec3 operator-(const vec3& other) const noexcept
        {
            return
            {
                .x = x - other.x,
                .y = y - other.y,
                .z = z - other.z
            };
        }

        [[nodiscard]] constexpr vec3 operator*(const float scalar) const noexcept
        {
            return
            {
                .x = x * scalar,
                .y = y * scalar,
                .z = z * scalar
            };
        }

        [[nodiscard]] constexpr vec3 operator/(const float scalar) const noexcept
        {
            return
            {
                .x = x / scalar,
                .y = y / scalar,
                .z = z / scalar
            };
        }

        constexpr vec3& operator+=(const vec3& other) noexcept
        {
            x += other.x;
            y += other.y;
            z += other.z;

            return *this;
        }

        constexpr vec3& operator-=(const vec3& other) noexcept
        {
            x -= other.x;
            y -= other.y;
            z -= other.z;

            return *this;
        }

        [[nodiscard]] constexpr vec3 normalized() const noexcept
        {
            const auto current_length = length();

            if (current_length == 0.0f)
            {
                return *this;
            }

            return *this / current_length;
        }

        [[nodiscard]] constexpr float length_squared() const noexcept
        {
            return x * x + y * y + z * z;
        }

        [[nodiscard]] constexpr float length() const noexcept
        {
            return math::sqrt(length_squared());
        }

        float x;
        float y;
        float z;
    };

    // TODO move this into a file?
    [[nodiscard]] constexpr vec3 cross(const vec3& a, const vec3& b) noexcept
    {
        return
        {
            .x = a.y * b.z - a.z * b.y,
            .y = a.z * b.x - a.x * b.z,
            .z = a.x * b.y - a.y * b.x
        };
    }

    // TODO move this into a file?
    [[nodiscard]] constexpr float dot(const vec3& a, const vec3& b) noexcept
    {
        return a.x * b.x + a.y * b.y + a.z * b.z;
    }
}
