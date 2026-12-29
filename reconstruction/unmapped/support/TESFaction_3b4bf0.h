// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESFaction, TESFaction::IsFlagSet, TESFaction::unk00, TESFaction::flags58, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction
{
public:
    bool IsFlagSet(std::int32_t a_flag) const;  // compared: 0x3b4bf0

    std::uint8_t unk00[0x58];  // 00
    std::uint32_t flags58;     // 58
};
static_assert(offsetof(TESFaction, flags58) == 0x58, "flags58 offset");
