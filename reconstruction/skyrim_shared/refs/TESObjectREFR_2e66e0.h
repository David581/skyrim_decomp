// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESObjectREFR, Function2e66e0, unk40, GetCachedSingleton: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Returns the value of a global lookup for a fixed index: GUESS(low)
std::uint64_t GetCachedSingleton(std::uint32_t a_index);

class TESObjectREFR
{
public:
    bool Function2e66e0();  // 2e66e0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(offsetof(TESObjectREFR, unk40) == 0x40, "TESObjectREFR::unk40 offset");
