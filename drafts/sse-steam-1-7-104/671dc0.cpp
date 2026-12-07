// Near miss: 77.13% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x671dc0 Character::Function671dc0
// Adapted bodies: none
#include "include/671dc0/Character_671dc0.h"

void Character::Function671dc0(const ActionRequest671dc0& a_request)
{
    if (a_request.raise) {
        graphHolder.Function6b7b30({ 1, false });
    }
    if (a_request.lower) {
        graphHolder.Function6b8080({ 0 });
    }
    ActionSource671dc0* const source = ActionSource671dc0::Get();
    TESActionData action(2, this, source->ready ? source->action : nullptr, a_request.target);
    action.Process();
}
