// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MountInteraction, Function73cac0, unk00, field10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MountInteraction
{
public:
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t field10;   // 10

    std::uint32_t* Function73cac0(std::uint32_t* a_out);
};
static_assert(offsetof(MountInteraction, field10) == 0x10, "MountInteraction::field10 offset");
