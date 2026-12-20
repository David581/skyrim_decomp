// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x82d690 CombatInventoryItemRanged::ctor
// Adapted bodies: none
#include "CombatInventoryItemRanged_82d690.h"

CombatInventoryItemRanged::CombatInventoryItemRanged(void* a, void* b, float c, float d, float e) :
    CombatInventoryItem(a, c)
{
    unk30 = b;
    unk38 = d;
    unk3C = e;
}
