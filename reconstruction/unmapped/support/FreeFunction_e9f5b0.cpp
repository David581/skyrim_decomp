// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9f5b0 Functione9f5b0
// CI hash: 0xe9f5b0 ?Functione9f5b0@@YAXPEAUSelector_e9f5b0@@@Z
// Adapted bodies: none; written together with FreeFunction_e9f5f0.cpp, which takes the same step from other arguments
// Functione9f5b0, SlotTarget_e9f5b0, SlotEntry_e9f5b0, TableOwner_e9f5b0, Selector_e9f5b0, target_00, width_00, height_04, GetEntries, owner_08, index_10, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#include "FreeFunction_e9f5b0.h"

// guess: resizes the target of the chosen entry to the size its table keeps.
void Functione9f5b0(Selector_e9f5b0* a_selector)
{
    auto* owner = a_selector->owner_08;
    owner->GetEntries()[a_selector->index_10].target_00->vfn_02(owner->width_00, owner->height_04, 9u, 0u, 16u);
}
