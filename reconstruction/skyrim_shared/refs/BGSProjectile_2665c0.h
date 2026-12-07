// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// BGSProjectile, TESObjectWEAP, RangedData, data, rangedData, numProjectiles, unk04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProjectileTypeBits2665c0, ShotWeight2665c0, flags, types, formPrefix, weaponPrefix, g_shotCount207b160, g_shotMult207b170, ShotTotal, unk00, unk08, unk19, unusedBits, PerShot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RangedData
{
    std::uint8_t unk00[0x4];
    float        unk04;
    std::uint8_t unk08[0x10];
    std::uint8_t numProjectiles;
    std::uint8_t unk19[0x3];
};
static_assert(sizeof(RangedData) == 0x1C, "ranged data size");

class TESObjectWEAP
{
public:
    // 00
    std::uint8_t weaponPrefix[0x168];
    // 168
    RangedData* rangedData;
};
static_assert(offsetof(TESObjectWEAP, rangedData) == 0x168, "ranged data pointer offset");

struct ProjectileTypeBits2665c0
{
    std::uint32_t flags : 16;
    std::uint32_t types : 7;
    std::uint32_t unusedBits : 9;
};

extern float         g_shotCount207b160;
extern std::uint8_t  g_shotMult207b170;

class BGSProjectile
{
public:
    // Returns 0 for beam and flamethrower types, otherwise a shot weight taken from the weapon's ranged data.
    int ShotWeight2665c0(const TESObjectWEAP* a_weapon) const;  // compared: 0x2665c0

    // 00
    std::uint8_t            formPrefix[0x80];
    // 80
    ProjectileTypeBits2665c0 data;
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "projectile data offset");
