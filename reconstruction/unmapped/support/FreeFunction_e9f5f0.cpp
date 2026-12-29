// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9f5f0 Functione9f5f0
// CI hash: 0xe9f5f0 ?Functione9f5f0@@YAXPEAUTableOwner_e9f5f0@@I@Z
// Adapted bodies: none; written together with FreeFunction_e9f5b0.cpp, which takes the same step from other arguments
// Functione9f5f0, SlotTarget_e9f5f0, SlotEntry_e9f5f0, TableOwner_e9f5f0, target_00, width_00, height_04, GetEntries, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#include "FreeFunction_e9f5f0.h"

// guess: resizes the target of the chosen entry to the size its table keeps.
void Functione9f5f0(TableOwner_e9f5f0* a_owner, std::uint32_t a_index)
{
    a_owner->GetEntries()[a_index].target_00->vfn_02(a_owner->width_00, a_owner->height_04, 9u, 0u, 16u);
}
