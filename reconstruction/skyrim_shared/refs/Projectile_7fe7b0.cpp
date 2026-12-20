// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fe7b0 Projectile::GetFireNode
// Adapted bodies: none
#include "Projectile_7fe7b0.h"

// The magic node of the shooter's caster when there is one, otherwise the shooter's own fire node.
NiNode* Projectile::GetFireNode()
{
    MagicCaster* const caster = Function7fe200();
    NiNode*            node = caster ? caster->GetMagicNode() : nullptr;
    if (!node) {
        // The image copies the handle to the stack before the lookup.
        const ObjectRefHandle handle(shooter);
        const RefPtr          shooterRef(handle);
        node = shooterRef ? shooterRef->GetFireNode() : nullptr;
    }
    return node;
}
