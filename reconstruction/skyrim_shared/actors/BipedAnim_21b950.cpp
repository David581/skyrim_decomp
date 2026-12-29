// Source exposure: mixed (sibling symbol map; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21b950 BipedAnim::GetShieldObject
// 0x21de50 BipedAnim::Function21de50
// CI hash: 0x21de50 ?Function21de50@BipedAnim@@QEAAXI@Z
// Adapted bodies: none
#include "BipedAnim_21b950.h"

#include "gamebryo/nimain/NiRefObject_786350.h"
#include "unmapped/support/FreeFunction_21df20.h"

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

// Hides the parts of the slot in the scene object that the owner's base has, when that base is a person.
void BipedAnim::Function21de50(std::uint32_t a_slot)
{
    const RefPtr17ebe0 owner(actorRef);
    if (owner && owner->baseForm && owner->baseForm->formType == kNpcFormType) {
        NiPointer<NiRefObject> object;
        static_cast<TESNPC*>(owner->baseForm)->Function3c3ec0(object);
        // Object_21df20 is the view of the same scene object in the merged unit of the callee.
        Function21df20(this, reinterpret_cast<Object_21df20*>(object.get()), a_slot);
    }
}
