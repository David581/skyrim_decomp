// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x47e1a0 BGSProcedureSandboxExecState::Process
// Adapted bodies: none
#include "BGSProcedureSandboxExecState_47e1a0.h"

void BGSProcedureSandboxExecState::Process(BGSProcessContext& context)
{
    SandboxActor* actor = context.holder->actor;
    SandboxAIProcess* process = actor->aiProcess;
    if (process == nullptr) {
        return;
    }
    {
        std::uint32_t val = value80;
        process->SetTarget(actor, &val);
    }
    switch (actor->GetState()) {
    case 0:
        HandleCaseZero(context);
        break;
    case 1:
    case 2:
    case 3:
        HandleCaseActive(context);
        break;
    default:
        break;
    }
}
