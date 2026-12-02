// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BShkbAnimationGraph, Functionbd3b40, unk238: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BShkbAnimationGraph
{
public:
    std::uint8_t unk00[0x238];  // 00
    std::uint64_t unk238;       // 238

    void Functionbd3b40(std::uint64_t a_value);  // 0xbd3b40
};
static_assert(offsetof(BShkbAnimationGraph, unk238) == 0x238, "BShkbAnimationGraph::unk238 offset");
