// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// RefrInteraction, Function78d9a0: GUESS(low)
// unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RefrInteraction
{
public:
    bool Function78d9a0();  // 0x78d9a0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    bool          unk18;  // 18
};
static_assert(offsetof(RefrInteraction, unk18) == 0x18, "RefrInteraction::unk18 offset");
