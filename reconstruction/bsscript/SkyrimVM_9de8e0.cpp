// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x9de8e0 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9de8e0.h"

// When an actor base has its templates resolved, binds the scripts of that actor base again.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESResolveNPCTemplatesEvent* eventData, BSTEventSource<TESResolveNPCTemplatesEvent>*)
{
    TESForm* const form = TESForm::LookupByID(eventData->formID);
    if (form && form->formType == FormType::NPC) {
        const BSScript::VMHandle handle = handlePolicy.GetHandleForObject(static_cast<BSScript::VMTypeID>(FormType::NPC), form);
        objectBindPolicy.Function9bc600(handle);
    }
    return BSEventNotifyControl::kContinue;
}
