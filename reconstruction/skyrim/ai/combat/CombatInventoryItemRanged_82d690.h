// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItem: CRASHLOGGER_PDB(59818@2026.10.24); size 0x30, base of the ranged item
// CombatInventoryItemRanged: GUESS(low)
// CombatInventoryItemRanged::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class CombatInventoryItem
{
public:
    CombatInventoryItem(void* a, float c);  // external: 0x82bbf0
    virtual ~CombatInventoryItem() {}

    std::uint64_t unk08[5];
};

class CombatInventoryItemRanged : public CombatInventoryItem
{
public:
    CombatInventoryItemRanged(void* a, void* b, float c, float d, float e);  // compared: 0x82d690
    virtual ~CombatInventoryItemRanged() {}

    void* unk30;
    float unk38;
    float unk3C;
};
