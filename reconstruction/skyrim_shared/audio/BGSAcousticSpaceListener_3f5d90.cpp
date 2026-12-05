// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3f5d90 BGSAcousticSpaceListener::EntityRemovedCallback
// Adapted bodies: none
#include "BGSAcousticSpaceListener_3f5d90.h"

void BGSAcousticSpaceListener::EntityRemovedCallback(hkpEntity* a_entity)
{
    if (g_player3230778 == nullptr) {
        return;
    }
    const hkpCollidable* const removed = &a_entity->collidable;
    if (g_player3230778->Is3rdPersonVisible()) {
        CollisionBody31a5478* const body = g_cameraOwner31a5478->state->body;
        if (removed != (body != nullptr ? &body->collidable : nullptr)) {
            return;
        }
    } else if (TESHavokUtilities::FindCollidableRef(*removed) != g_player3230778) {
        return;
    }
    BGSAcousticSpace::Deactivate(nullptr);
}
