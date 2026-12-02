// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// RefrInteraction, Function78d990, unk00, unk08, unk10, flag18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RefrInteraction
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t  flag18; // 18

    std::uint32_t Function78d990();
};
static_assert(offsetof(RefrInteraction, flag18) == 0x18, "RefrInteraction::flag18 offset");
