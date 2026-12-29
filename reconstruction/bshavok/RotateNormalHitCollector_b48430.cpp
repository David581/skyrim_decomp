// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb48430 RotateNormalHitCollector::addRayHit
// CI hash: 0xb48430 ?addRayHit@RotateNormalHitCollector@@UEAAXAEBUBody_b48430@@AEBURayHit_b48430@@@Z
// Adapted bodies: none.
#include "RotateNormalHitCollector_b48430.h"

// Turns the normal from the space of the body into that of the world.
void RotateNormalHitCollector::addRayHit(const Body_b48430& a_body, const RayHit_b48430& a_hit)
{
    RayHit_b48430 hit = a_hit;
    hit.normal.quad = a_body.transform->RotateDirection(a_hit.normal.quad);
    collector->addRayHit(a_body, hit);
}
