// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x82e2a0 CombatInventoryItemTorch::ctor
#include "CombatInventoryItemTorch_82e2a0.h"

// 0x82e2a0 CombatInventoryItemTorch::ctor: builds the base item with the same arguments, then stores the value.
CombatInventoryItemTorch::CombatInventoryItemTorch(void* a_owner, std::uint32_t a_flags, float a_value)
    : CombatInventoryItem(a_owner, a_flags, a_value)
{
    torchValue = a_value;
}
