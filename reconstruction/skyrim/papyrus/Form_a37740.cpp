// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xa13eb0 (unmapped/support/FreeFunction_a13eb0.cpp)
// 0xa37740 papyrus::Form::RegisterForAnimationEvent
// CI hash: 0xa37740 ?RegisterForAnimationEvent@Form@papyrus@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESForm@@PEAVTESObjectREFR@@AEBVBSFixedStringCI@@@Z
// result, policy, type, listener, name, event: GUESS(low)
#include "Form_a37740.h"

// Native: lets the script of a_self hear of one animation event of a_sender; a missing sender goes to the script log.
bool papyrus::Form::RegisterForAnimationEvent(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, TESForm* a_self, TESObjectREFR* a_sender, const BSFixedStringCI& a_eventName)
{
    bool                                 result = false;
    BSScript::IObjectHandlePolicy* const policy = a_vm->GetObjectHandlePolicy1();
    const std::uint32_t                  type = static_cast<std::uint32_t>(a_self->formType);
    const std::uint64_t                  listener = policy->GetHandleForObject(type, a_self);
    if (a_sender) {
        const BSFixedStringCI name(a_eventName);
        const AnimationEvent  event(a_sender->formID, name);
        result = g_animationCallbackMgr3258ee8->Function9af400(event, listener);
    } else {
        a_vm->TraceStack(kText_1992db0, a_stackId, BSScript::Severity::kError);
    }
    return result;
}
