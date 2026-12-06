// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4649d0 BGSProcedureEatExecState::Function4649d0
// Adapted bodies: none
#include "BGSProcedureEatExecState_4649d0.h"

void BGSProcedureEatExecState::Function4649d0(Actor** a_subject)
{
    Actor* actor = *a_subject;
    if (AIProcess* process = actor->currentProcess) {
        process->Function6f0e30(actor, 0);
        process->Function7235a0(0);
    }
}
