// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8c9c90 CombatSearchLockData::Slot02
// Adapted bodies: none
#include "CombatSearchLockData_8c9c90.h"

// Defers to the base check only for a door whose reference resolves to a door that a combat search
// may open; false otherwise.
bool CombatSearchLockData::Slot02(const BSTSmartPointer<PathingDoor>& a_door, void* a_arg)
{
    bool            result = false;
    ObjectRefHandle handle;
    const ObjectRefHandlePtr doorRef(*a_door.ptr->Function4e1d00(&handle));
    if (doorRef) {
        const TESBoundObject* const base = doorRef->data.objectReference;
        if (base->formType == FormType::Door &&
            (static_cast<std::uint8_t>(static_cast<const TESObjectDOOR*>(base)->flags) & static_cast<std::uint8_t>(TESObjectDOOR::Flag::kDoNotOpenInCombatSearch)) == 0) {
            result = PathingLockData::Slot02(a_door, a_arg);
        }
    }
    return result;
}
