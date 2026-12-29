// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x1067d50 bhkCharacterController::SetSurface
// CI hash: 0x1067d50 ?SetSurface@bhkCharacterController@@QEAAXAEBUhkpRootCdPoint_3ffbe0@@@Z
// Adapted bodies: none
#include "bhkCharProxyController_1067d50.h"

// Remembers the layer, the velocity and the material of what the character touches; the first contact counts.
void bhkCharacterController::SetSurface(const hkpRootCdPoint_3ffbe0& a_point)
{
    if (surfaceMaterial != 0) {
        return;
    }
    const hkpCollidable* const collidable = a_point.rootCollidableB;
    std::uint32_t              material = 0;
    if (!collidable) {
        return;
    }

    const std::uint32_t layer = collidable->GetRoot()->collisionFilterInfo & kLayerMask;
    unk308 = layer;
    const hkpRigidBody* const body = GetRigidBody(collidable->GetRoot());
    const hkVector4& velocity = body ? body->linearVelocity : g_zeroVector19ba670;
    // NOTE: the member is named up in the merged header; what is stored here is a velocity, so the name may be wrong
    _mm_store_ps(up.quad, _mm_load_ps(velocity.quad));  // copies the vector as one register, which the plain floats of this view of hkVector4 do not say by themselves

    if (a_point.shapeKeyB == kNoShapeKey) {
        if (collidable->shape && collidable->shape->userData) {
            material = collidable->shape->userData->materialID;
        }
    } else if (layer != kSkippedLayer) {
        BhkShape* const shape = GetShape1051b10(collidable);
        if (shape) {
            if (static_cast<const hkpShape*>(shape->referencedObject)->type == kShapeWithChildren && shape->unknown28) {
                material = shape->materialID;
            } else {
                material = shape->Slot54(a_point.shapeKeyB);
            }
        }
    }
    surfaceMaterial = material;
    if (HasMaterial10542b0(material)) {
        flags |= kMaterialFlag;
    } else {
        flags &= ~kMaterialFlag;
    }
}
