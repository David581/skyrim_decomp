// Source exposure: mixed (compared functions from the pinned image).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItemTorch: GUESS(low)
// CombatInventoryItemTorch::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

// CombatInventoryItem: GUESS(low); base class, its constructor is an external routine at 0x82BBF0 (name is a guess)
class CombatInventoryItem
{
public:
    CombatInventoryItem(void* a_owner, std::uint32_t a_flags, float a_value);
    virtual ~CombatInventoryItem();
};

class CombatInventoryItemTorch : public CombatInventoryItem
{
public:
    CombatInventoryItemTorch(void* a_owner, std::uint32_t a_flags, float a_value);  // compared: 0x82e2a0

    std::uint8_t _pad_0x08[0x28];
    float torchValue;  // +0x30
};
static_assert(offsetof(CombatInventoryItemTorch, torchValue) == 0x30, "torch value offset");
