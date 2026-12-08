// Source exposure: mixed (the pinned image listing; names from RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter: EXE_RTTI
// GFxASCharacter::Functiond35f30, GFxASCharacterParent::ComputeMask, GFxASCharacter::parent, GFxASCharacter::cachedMask, GFxASCharacterParent, GFxMaskTable, GFxMaskTable::bitIndex, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacterParent
{
public:
    std::uint16_t ComputeMask();
};

struct GFxMaskTable
{
    // 00
    std::uint8_t unk00[0x2b4c];
    // 2B4C: one bit index per slot; 64 slots, the extent the merged GFxASCharacter_d35f80.h declares
    std::uint8_t bitIndex[0x40];
};

static_assert(offsetof(GFxMaskTable, bitIndex) == 0x2B4C, "GFxMaskTable::bitIndex offset");

class GFxASCharacter
{
public:
    virtual ~GFxASCharacter();

    bool Functiond35f30(const GFxMaskTable* a_table, std::uint32_t a_index);

    // 08
    std::uint8_t unk08[0x28];
    // 30
    GFxASCharacterParent* parent;
    // 38
    std::uint8_t unk38[0xb6];
    // EE
    std::uint16_t cachedMask;
};

static_assert(offsetof(GFxASCharacter, parent) == 0x30, "GFxASCharacter::parent offset");
static_assert(offsetof(GFxASCharacter, cachedMask) == 0xEE, "GFxASCharacter::cachedMask offset");
