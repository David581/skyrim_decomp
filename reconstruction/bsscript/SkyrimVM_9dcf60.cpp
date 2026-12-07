// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9dcf60 SkyrimVM::ProcessEvent
// Adapted bodies: none known. The header's smart pointer accessor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:203 (MIT); that body was not opened.
#include "SkyrimVM_9dcf60.h"

// When a reference's scripts are initialised, binds the scripts of that reference.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESInitScriptEvent* eventData, BSTEventSource<TESInitScriptEvent>*)
{
    BSScript::IObjectHandlePolicy* const policy = impl->GetObjectHandlePolicy1();
    TESObjectREFR* const reference = eventData->objectInitialized;
    const BSScript::VMHandle handle = policy->GetHandleForObject(reference->formType, reference);
    objectBindPolicy.Function9bbec0(handle);
    return BSEventNotifyControl::kContinue;
}
