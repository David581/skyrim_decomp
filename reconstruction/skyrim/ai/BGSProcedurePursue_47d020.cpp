// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47d020 BGSProcedurePursue::Function47d020
// Adapted bodies: none
#include "BGSProcedurePursue_47d020.h"

// Follows the execution state's target. When the target does not resolve, slot 09 runs, the target
// is looked up again, and it is followed only if it resolves then.
void BGSProcedurePursue::Function47d020(ProcedureContext47d020& a_context)
{
    BGSProcedureFollowExecState* const state = a_context.execState;
    RefPtr17ebe0 ref(state->target);
    if (ref) {
        state->FollowWrapper(a_context, false);
    } else {
        Slot09(a_context);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(state->target, ref);
        if (ref) {
            state->FollowWrapper(a_context, false);
        }
    }
}
