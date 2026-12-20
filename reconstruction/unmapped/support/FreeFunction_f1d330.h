// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ByteSpanF1d330: STANDIN GUESS(low)
// size, unk04, data, Functionf1d330: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ByteSpanF1d330
{
    std::uint32_t size;
    std::uint32_t unk04;
    const void*   data;
};
static_assert(offsetof(ByteSpanF1d330, data) == 0x8, "data sits at 0x8");

// Compares two length-prefixed byte spans for equality.
bool Functionf1d330(const ByteSpanF1d330* lhs, const ByteSpanF1d330* rhs);  // compared: 0xf1d330
