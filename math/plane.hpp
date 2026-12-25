#pragma once

#include "core/vec3.hpp"

namespace math
{
    struct plane
    {
        core::vec3 normal;
        float      distance;
    };
}