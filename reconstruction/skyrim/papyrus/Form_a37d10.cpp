// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names and sibling game-code names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa37d10 papyrus::Form::UnregisterForAnimationEvent
// CI hash: 0xa37d10 ?UnregisterForAnimationEvent@Form@papyrus@@SAXPEAVVM@@IPEAVTESForm@@PEAVTESObjectREFR@@AEBVBSFixedString@@@Z
// Adapted bodies: none
#include "Form_a37d10.h"

// Native: stops the form's scripts from getting the animation event of the sender; without a sender it logs an error.
void papyrus::Form::UnregisterForAnimationEvent(VM* a_vm, std::uint32_t a_stackId, TESForm* a_self, TESObjectREFR* a_sender, const BSFixedString& a_eventName)
{
    IObjectHandlePolicy* const policy = a_vm->GetObjectHandlePolicy();
    const std::uint32_t formType = static_cast<std::uint32_t>(a_self->formType);
    const VMHandle handle = policy->GetHandleForObject(formType, a_self);
    if (a_sender) {
        const EventName_a56190 name(a_eventName);
        const AnimationEventKey_a56190 key(reinterpret_cast<const FormIDViewa37d10*>(a_sender)->formID, name);
        g_animationEvents3258ee8->Remove_9af5e0(key, handle);
    } else {
        a_vm->TraceStack(kNoneSenderText_1992e70, a_stackId, Severity::kError);
    }
}
