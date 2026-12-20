// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: drafted from the pinned image listing and the CrashLogger PDB name; no upstream code adapted.
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItemMelee: GUESS(low)
// CombatInventoryItemMelee::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem: STANDIN GUESS(low); base default constructor is external at the pinned build, no layout taken here
// value30: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class CombatInventoryItem
{
public:
    CombatInventoryItem();  // external
    virtual ~CombatInventoryItem();  // external
};

class CombatInventoryItemMelee : public CombatInventoryItem
{
public:
    CombatInventoryItemMelee(void* a_first, void* a_second, float a_value);  // compared: 0x82d1b0

    std::uint8_t unk08[0x28];  // 08
    float value30;  // 30
};
static_assert(sizeof(CombatInventoryItemMelee) == 0x38, "CombatInventoryItemMelee size");
