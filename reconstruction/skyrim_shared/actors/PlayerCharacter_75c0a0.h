// Source exposure: mixed (community headers; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and one sibling helper cited below
// PlayerCharacter, Actor, ActorValueOwner: EXE_RTTI
// PlayerCharacter::CheckClampDamageModifier, Actor::CheckClampDamageModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValue, kHealth, ActorValueList, ActorValueInfo, actorValues, GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, g_godMode3244c87, g_immortalMode3244c86, g_actorValueList219dec8, kNoDamageBelowZeroBit, noChange, healthAfter, info, flagWord, bitIndex, stat, amount, gap00, gap000, gap08, gap0B8, Slot00, unk08: GUESS(low)
// Fallout 4 CheckClampDamageModifier prototype (an ActorValueInfo reference and a float): SYMBOLS(fo4-pdb); not followed, see the definition
// Adapted bodies: TestBit (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0); the same one-line bit test by index as that sibling helper.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit)
#pragma once

#include <cstdint>

enum class ActorValue : std::int32_t
{
    kHealth = 0x18
};

// a flag-word bit test by bit index, taking the word by value
inline bool TestBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1) != 0;
}

class ActorValueInfo
{
public:
    // bit of the flag word set for values whose damage never takes them below zero
    static constexpr std::uint32_t kNoDamageBelowZeroBit = 20;

    std::uint8_t gap000[0x60];
    // 0x60
    std::uint32_t flags;
};

class ActorValueList
{
public:
    std::uint64_t unk08;
    // 0x08
    ActorValueInfo* actorValues[0xA4];
};

extern bool g_godMode3244c87;
extern bool g_immortalMode3244c86;
extern ActorValueList* g_actorValueList219dec8;

class ActorValueOwner
{
public:
    virtual void Slot00();
    // slot 0x01
    virtual float GetActorValue(ActorValue stat);
};

class Actor
{
public:
    float CheckClampDamageModifier(ActorValue stat, float amount);

    std::uint8_t gap000[0xB8];
    // 0xB8
    ActorValueOwner valueOwner;
};

class PlayerCharacter : public Actor
{
public:
    // Keeps damage from killing the player in god mode, and from taking flagged values below zero
    // in immortal mode, before the actor's own clamp runs.
    float CheckClampDamageModifier(ActorValue stat, float amount);
};
