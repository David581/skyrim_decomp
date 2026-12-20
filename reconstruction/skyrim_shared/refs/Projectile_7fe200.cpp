// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fe200 Projectile::Function7fe200
// Adapted bodies: none
#include "Projectile_7fe200.h"

// The shooter's caster for this projectile's casting source, when the projectile carries a spell.
MagicCaster* Projectile::Function7fe200() const
{
    MagicCaster* caster = nullptr;
    if (spell) {
        // The image copies the handle to the stack before the lookup.
        const ObjectRefHandle handle(shooter);
        const RefPtr          shooterRef(handle);
        if (shooterRef) {
            caster = shooterRef->GetMagicCaster(castingSource);
        }
    }
    return caster;
}
