// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESObjectREFR, Function2e66b0, unk00, unk40: GUESS(low)
// Function154440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::uint64_t Function154440(std::uint32_t a_id);

class TESObjectREFR
{
public:
    bool Function2e66b0();

    std::uint8_t  unk00[0x40];  // 00
    std::uint64_t unk40;        // 40
};
static_assert(offsetof(TESObjectREFR, unk40) == 0x40, "TESObjectREFR::unk40 offset");
