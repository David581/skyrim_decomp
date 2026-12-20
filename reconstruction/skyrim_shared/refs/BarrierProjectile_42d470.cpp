// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x42d470 BarrierProjectile::GetBiped1
#include "BarrierProjectile_42d470.h"

// 0x42d470 BarrierProjectile::GetBiped1: passes the slot's sub-object and the address of a slot-pointer local
// to the external lookup and returns its result.
void* BarrierProjectile::GetBiped1()
{
    BarrierProjectileBipedSlot* slot = &biped_0xD0;
    return BarrierProjectileBipedLookup(&slot->sub_0x128, reinterpret_cast<void* const*>(&slot));
}
