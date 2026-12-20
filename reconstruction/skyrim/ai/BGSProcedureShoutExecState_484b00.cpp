// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x484b00 BGSProcedureShoutExecState::Handle_140422F30
// CI hash: 0x484b00 ?Handle@BGSProcedureShoutExecState@@QEAAXPEAUExecStateArgs@@@Z
// Adapted bodies: none
#include "BGSProcedureShoutExecState_484b00.h"

void BGSProcedureShoutExecState::Handle(ExecStateArgs* a_args)
{
    Actor* actor = a_args->actor;
    actor->ForwardC();
    actor->SetRotationX(0.0f);
    actor->flagsCC &= ~4u;
    if (ActorProcess* proc = actor->process) {
        proc->SetFlag(true);
        proc->ClearA(nullptr);
        proc->ClearB(nullptr);
        proc->ClearC(nullptr);
        proc->ClearD(nullptr);
    }
}
