// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the constructor body is written from the pinned listing, no copied bodies.
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItemOneHandedBlock: GUESS(low)
// CombatInventoryItemOneHandedBlock::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItemBase: GUESS(low); polymorphic base at +0 whose constructor is reached through an external call
#pragma once

#include <cstdint>
#include <cstddef>

class CombatInventoryItemBase
{
public:
    CombatInventoryItemBase(void* a_first, void* a_second, float a_scale);  // external: 0x82cbf0
    virtual ~CombatInventoryItemBase();  // external, overridden by the derived class

    // TODO members: replace part of the padding with the members the base constructor writes
    std::uint8_t unknown08[0x28];  // 08, size of the base only
};
static_assert(sizeof(CombatInventoryItemBase) == 0x30, "CombatInventoryItemBase size");

class CombatInventoryItemOneHandedBlock : public CombatInventoryItemBase
{
public:
    CombatInventoryItemOneHandedBlock(void* a_first, void* a_second, float a_scale);  // compared: 0x82e0e0
    ~CombatInventoryItemOneHandedBlock() override {}  // 00

    float m_30;  // 30
};
static_assert(sizeof(CombatInventoryItemOneHandedBlock) == 0x38, "CombatInventoryItemOneHandedBlock size");
