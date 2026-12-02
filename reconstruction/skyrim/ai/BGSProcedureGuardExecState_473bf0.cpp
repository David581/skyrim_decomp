// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x473bf0 BGSProcedureGuardExecState::Function473bf0
// Adapted bodies: none
#include "BGSProcedureGuardExecState_473bf0.h"

void BGSProcedureGuardExecState::Function473bf0(Actor* const* a_actor)
{
    AIProcess* process = (*a_actor)->currentProcess;
    if (process) {
        process->Function725b80(nullptr);
    }
}
