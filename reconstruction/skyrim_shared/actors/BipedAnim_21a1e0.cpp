// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21a1e0 BipedAnim::Function21a1e0
// Adapted bodies: none
#include "BipedAnim_21a1e0.h"

// Calls the per-slot step for every slot that has no weapon manager, with the owning reference.
void BipedAnim::Function21a1e0()
{
    const RefPtr17ebe0 actor(actorRef);
    for (std::uint32_t slot = 0; slot < kBipedSlotCount; ++slot) {
        if (!objects[slot].weaponManager) {
            Function21e080(slot, actor.get());
        }
    }
}
