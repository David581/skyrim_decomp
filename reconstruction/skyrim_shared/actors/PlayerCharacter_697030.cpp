// Source exposure: mixed (community declarations; sibling source f4_decomp, found by the origin check; the pinned image listing; earlier units of this project, named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x697030 PlayerCharacter::Function697030
// CI hash: 0x697030 ?Function697030@PlayerCharacter@@QEBAPEAVNiNode@@AEAUNiPoint3@@AEBU3@@Z
// Adapted bodies: none.
#include "PlayerCharacter_697030.h"

// Finds the node of the model that a line meets, or else the one nearest to the point, and moves the point there.
NiNode* PlayerCharacter::Function697030(NiPoint3& a_position, const NiPoint3& a_direction) const
{
    NiAVObject* const model = GetNiNode2ebce0();

    float    distance = kPickDistance;
    NiPoint3 direction = a_direction;
    direction.Normalize();
    const NiPoint3    start = a_position - direction * kPickBack;
    NiAVObject*       node = model->Function7fc980(&start, &direction, &distance, false);
    if (node) {
        a_position = start + direction * distance;
    } else {
        node = FindNearestNode697030(model, ToHavok697030(a_position));
        if (node) {
            a_position = node->worldTranslate;
        }
    }
    return node ? node->AsNode() : nullptr;
}
