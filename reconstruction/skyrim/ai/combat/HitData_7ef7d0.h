// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// HitData, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, hitPosition, hitDirection, aggressor, target, sourceRef, attackData, weapon, criticalEffect, attackDataSpell, VATSCommand, totalDamage, physicalDamage, targetedLimbDamage, percentBlocked, resistedPhysicalDamage, resistedTypedDamage, stagger, sneakAttackBonus, bonusHealthDamageMult, pushBack, reflectedDamage, criticalDamageMult, flags, equipIndex, skill, damageLimb: CRASHLOGGER_PDB(59818@2026.10.24)
// HitData::HitData, HitData::Reset, g_zeroPoint331c458, unk24: GUESS(low)
// HitData size: CRASHLOGGER_PDB(59818@2026.10.24); 0x90 bytes, as in the generated layout
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// BGSAttackData, MagicItem, SpellItem, TESObjectWEAP: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class BGSAttackData;
class TESObjectWEAP;
class MagicItem;
class SpellItem;
class VATSCommand;

class NiPoint3
{
public:
    NiPoint3() :
        x(0.0f), y(0.0f), z(0.0f)
    {}

    NiPoint3& operator=(const NiPoint3& source)
    {
        x = source.x;
        y = source.y;
        z = source.z;
        return *this;
    }

    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "three floats");

// The origin point, read when a hit is cleared.
extern const NiPoint3 g_zeroPoint331c458;

class HitData
{
public:
    HitData();  // compared: 0x7ef7d0

    // Clears the hit's source objects and damage values back to their defaults.
    void Reset()
    {
        skill = -1;
        damageLimb = -1;
        totalDamage = 0.0f;
        physicalDamage = 0.0f;
        targetedLimbDamage = 0.0f;
        percentBlocked = 0.0f;
        resistedPhysicalDamage = 0.0f;
        resistedTypedDamage = 0.0f;
        stagger = 0.0f;
        hitPosition = g_zeroPoint331c458;
        hitDirection = g_zeroPoint331c458;
        weapon = nullptr;
        sneakAttackBonus = 1.0f;
        criticalEffect = nullptr;
        attackDataSpell = nullptr;
        VATSCommand = nullptr;
        criticalDamageMult = 0.0f;
        flags = 0;
        bonusHealthDamageMult = 1.0f;
        pushBack = 0.0f;
        reflectedDamage = 0.0f;
        equipIndex = 0;
    }

    // 00
    NiPoint3 hitPosition;
    // 0C
    NiPoint3 hitDirection;
    // 18
    std::uint32_t aggressor{ 0 };
    // 1C
    std::uint32_t target{ 0 };
    // 20
    std::uint32_t sourceRef{ 0 };
    // 24
    std::uint32_t unk24;
    // 28
    BGSAttackData* attackData{ nullptr };
    // 30
    TESObjectWEAP* weapon;
    // 38
    MagicItem* criticalEffect;
    // 40
    SpellItem* attackDataSpell;
    // 48
    VATSCommand* VATSCommand;
    // 50
    float totalDamage;
    // 54
    float physicalDamage;
    // 58
    float targetedLimbDamage;
    // 5C
    float percentBlocked;
    // 60
    float resistedPhysicalDamage;
    // 64
    float resistedTypedDamage;
    // 68
    float stagger;
    // 6C
    float sneakAttackBonus;
    // 70
    float bonusHealthDamageMult;
    // 74
    float pushBack;
    // 78
    float reflectedDamage;
    // 7C
    float criticalDamageMult;
    // 80
    std::uint32_t flags;
    // 84
    std::uint32_t equipIndex;
    // 88
    std::int32_t skill;
    // 8C
    std::int32_t damageLimb;
};
static_assert(sizeof(HitData) == 0x90, "hit data size per the CrashLogger layout");
