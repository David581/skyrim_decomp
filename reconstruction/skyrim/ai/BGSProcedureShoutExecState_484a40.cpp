// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x484a40 BGSProcedureShoutExecState::ProcessEvent
// Adapted bodies: none
#include "BGSProcedureShoutExecState_484a40.h"

// When the watched caster casts a spell of the watched shout while the state waits for it, moves the state on.
BSEventNotifyControl BGSProcedureShoutExecState::ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>*)
{
    // The image copies the handle to the stack before the lookup.
    const ObjectRefHandle    handle(casterHandle);
    const ObjectRefHandlePtr caster(handle);
    if (caster && shout && caster.get() == a_event->object.get() && (state == kStateWaitingForShout || state == kStateShoutReady)) {
        if (shout->IsSpellItem(static_cast<SpellItem*>(LookupFormByID(a_event->spell)))) {
            state = kStateShouted;
        }
    }
    return BSEventNotifyControl::kContinue;
}
