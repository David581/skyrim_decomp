// Near miss: 85.82% | control-flow
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d54b0 TESObjectREFR::HasMovableClutterBody
// Adapted bodies: none known. The origin check reports IsKindOf as similar to the sibling body cited below (CC0-1.0); it was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (resemblance only; file not opened)
#include "include/5d54b0/TESObjectREFR_5d54b0.h"

namespace
{
    bool IsKindOf(const bhkWorldObject* object, const NiRTTI* target)
    {
        for (const NiRTTI* rtti = object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == target) {
                return true;
            }
        }
        return false;
    }

    bhkRigidBody* AsRigidBody(bhkWorldObject* object)
    {
        return IsKindOf(object, &bhkRigidBodyRTTI3337678) ? static_cast<bhkRigidBody*>(object) : nullptr;
    }
}

// Whether the reference's loaded body is a movable body on the clutter or weapon collision layer;
// the answer for the last reference asked is remembered.
bool TESObjectREFR::HasMovableClutterBody(TESObjectREFR* candidate)
{
    bool result = false;
    if (candidate == cachedReference5d54b0) {
        return cachedResult5d54b0;
    }
    if (candidate) {
        if (candidate->data.objectReference->formType != FormType::Container) {
            if (NiAVObject* root = candidate->Get3D2()) {
                if (bhkCollisionObject* collision = root->GetCollisionObject()) {
                    if (bhkWorldObject* body = collision->body) {
                        bhkRigidBody* rigidBody = AsRigidBody(body);
                        if (rigidBody && rigidBody->referencedObject) {
                            hkpRigidBody* hkBody = rigidBody->referencedObject;
                            if (static_cast<std::uint8_t>(hkBody->motionKind - 4) > 1) {
                                const hkpCollidable* collidable = hkBody ? &hkBody->collidable : nullptr;
                                const std::uint32_t layer = (collidable ? collidable->filterInfo : 0) & 0x7F;
                                if (layer - 4 <= 1) {
                                    result = true;
                                }
                            }
                        }
                    }
                }
            }
        }
        cachedReference5d54b0 = candidate;
        cachedResult5d54b0 = result;
    }
    return result;
}
