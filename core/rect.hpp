#pragma once

namespace core
{
    // TODO make it template maybe? to be used with int and float as well?
    // TODO make it with min and max (vec2)? on containts and overlaps it would be faster?
    // TODO maybe used just for floats?
    struct rect
    {
        [[nodiscard]] constexpr int32_t right() const
        {
            return x + width;
        }

        [[nodiscard]] constexpr int32_t bottom() const
        {
            return y + height;
        }

        // TODO this should go into the physics?
        [[nodiscard]] constexpr bool overlaps(const rect& other) const
        {
            return x < other.right()  && other.x < right() &&
                   y < other.bottom() && other.y < bottom();
        }

        // TODO this should go into the physics?
        [[nodiscard]] constexpr bool contains(const rect& other) const
        {
            return other.x >= x && other.y >= y && other.right() <= right() && other.bottom() <= bottom();
        }

        std::int32_t x;
        std::int32_t y;
        std::int32_t width;
        std::int32_t height;
    };
}