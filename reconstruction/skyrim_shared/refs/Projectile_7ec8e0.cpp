// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ec8e0 Projectile::Function7ec8e0
// Adapted bodies: none
#include "Projectile_7ec8e0.h"

// When the slot check passes and the projectile carries a spell, tells the player about a projectile the player shot.
void Projectile::Function7ec8e0()
{
    if (SlotAE() && spell) {
        // The image copies the handle to the stack before the lookup.
        const ObjectRefHandle handle(shooter);
        const RefPtr          shooterRef(handle);
        if (shooterRef && shooterRef.get() == g_actor31df300) {
            g_player3230778->Function75b630(this);
        }
    }
}
