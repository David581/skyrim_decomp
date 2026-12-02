// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSHazard, unk00, unkA8: GUESS(low)
// HazardTarget, unk00, unk60: GUESS(low)
// FindHazardTarget: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class HazardTarget
{
public:
    std::uint8_t  unk00[0x60];  // 00
    std::uint64_t unk60;        // 60
};
static_assert(offsetof(HazardTarget, unk60) == 0x60, "HazardTarget::unk60 offset");

HazardTarget* FindHazardTarget(void* a_source);

class BGSHazard
{
public:
    std::uint8_t unk00[0xA8];  // 00
    void*        unkA8;        // A8

    std::uint64_t Function2624a0();  // 0x2624a0
};
static_assert(offsetof(BGSHazard, unkA8) == 0xA8, "BGSHazard::unkA8 offset");
