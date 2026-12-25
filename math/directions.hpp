#pragma once

#include "core/vec3.hpp"

namespace math::directions
{
    inline constexpr core::vec3 up      { .x =  0.0f, .y =  1.0f, .z =  0.0f };
    inline constexpr core::vec3 down    { .x =  0.0f, .y = -1.0f, .z =  0.0f };

    inline constexpr core::vec3 right   { .x =  1.0f, .y =  0.0f, .z =  0.0f };
    inline constexpr core::vec3 left    { .x = -1.0f, .y =  0.0f, .z =  0.0f };

    inline constexpr core::vec3 forward { .x =  0.0f, .y =  0.0f, .z = -1.0f };
    inline constexpr core::vec3 back    { .x =  0.0f, .y =  0.0f, .z =  1.0f };
}