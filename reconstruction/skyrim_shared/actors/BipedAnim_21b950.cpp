// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21b950 BipedAnim::GetShieldObject
// Adapted bodies: none
#include "BipedAnim_21b950.h"

// Returns the slot object of the owner's shield when that slot holds an armor form.
BIPOBJECT* BipedAnim::GetShieldObject()
{
    const RefPtr17ebe0 owner(actorRef);
    if (!owner) {
        return nullptr;
    }
    const std::int32_t slot = static_cast<Actor*>(owner.get())->GetShieldObjectSlot();
    if (slot == -1) {
        return nullptr;
    }
    BIPOBJECT* object = &objects[slot];
    if (object->item && object->item->formType == kArmorFormType) {
        return object;
    }
    return nullptr;
}
