// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing and CrashLogger layout names
// PlayerCharacter, Actor, TESNPC: EXE_RTTI
// PlayerCharacter::Function758610, Actor::Function674f90, TESNPC::Function3a4e30, RelationshipValue3a4ef0, TestBit, prefix00, unk38, unk3C, baseForm, flagWord: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Resemblance: TestBit resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstdint>

class TESNPC
{
public:
    // Relationship value between this actor base and another one.
    std::int32_t Function3a4e30(TESNPC* a_other);

    // 00
    std::uint8_t prefix00[0x38];
    // 38
    std::uint32_t flagWord;
    // 3C
    std::uint32_t unk3C;
};

class Actor
{
public:
    bool Function674f90();

    // 00
    std::uint8_t prefix00[0x40];
    // 40
    TESNPC* baseForm;
};

std::int32_t RelationshipValue3a4ef0(std::int32_t a_rank);

// Tests one bit of a flag word by index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class PlayerCharacter
{
public:
    // Relationship value towards a_actor; a fixed rank applies when the actor-side check holds.
    std::int32_t Function758610(Actor* a_actor);

    // 00
    std::uint8_t prefix00[0x40];
    // 40
    TESNPC* baseForm;
};
