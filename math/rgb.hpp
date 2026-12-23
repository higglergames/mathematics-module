#pragma once

#include "core/rgb.hpp"

namespace math
{
    using rgb  = core::rgb<float>;
    using rgb8 = core::rgb<std::uint8_t>;

    // TODO probably we don't need an rgba here? just the rgba8

    // TODO add here different default colors? like black, white? - constexpr and all that

    // TODO maybe this needs to be in core? and the others here?
}

// TODO name this file -> colors?
// TODO maybe the colors needs to go in graphics? don't know for now