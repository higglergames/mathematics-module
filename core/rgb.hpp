#pragma once

namespace core
{
    template <typename type>
    requires std::same_as<type, float> || std::same_as<type, std::uint8_t>
    struct rgb
    {
        type r;
        type g;
        type b;
    };
}
