// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; the class layouts follow the CommonLibSSE-NG declarations
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_a_o2.cpp:1005
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile, BGSProjectile::data, BGSProjectileData, kHitScan, kPassSMTransparent, kMissile, kGrenade: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectile::CollidesWithSmallTransparentLayer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// flagsAndType, kTypeMask, BGSProjectileData::GetType, BGSProjectileData::IsHitScan, BGSProjectileData::PassesSmallTransparent, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The flags take the low half of the first word and the projectile type the high half.
struct BGSProjectileData
{
    enum : std::uint32_t
    {
        kHitScan           = 1 << 0,
        kPassSMTransparent = 1 << 9,
        kMissile           = 1 << 16,
        kGrenade           = 1 << 17,
        kTypeMask          = 0x7F0000
    };

    std::uint32_t GetType() const { return flagsAndType & kTypeMask; }
    bool          IsHitScan() const { return (flagsAndType & kHitScan) != 0; }
    bool          PassesSmallTransparent() const { return (flagsAndType & kPassSMTransparent) != 0; }

    std::uint32_t flagsAndType;  // 00
};

class BGSProjectile
{
public:
    bool CollidesWithSmallTransparentLayer() const;  // compared: 0x266140

    std::uint8_t      unk00[0x80];  // 00
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");
