// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f4c80 ArrowProjectile::Function7f4c80
// Adapted bodies: none
#include "ArrowProjectile_7f4c80.h"

// Puts the arrow's body on the collision layer for arrows and moves it to the cell's physics world.
void ArrowProjectile::Function7f4c80(bhkRigidBody* a_body)
{
    if (a_body == nullptr) {
        bhkCollisionObject* collision = Get3D2()->GetCollisionObject();
        if (!collision)
            return;
        a_body = collision->GetRigidBody();
        if (!a_body)
            return;
    }

    CFilter filter = a_body->GetCollisionFilter();
    filter.filter = (filter.filter & ~0x7Bu) | 4u;
    a_body->SetCollisionFilter(filter);

    if (parentCell) {
        bhkWorld* world = parentCell->GetbhkWorld();
        if (world)
            a_body->MoveToWorld(world);
    }
}
