// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x464a40 BGSProcedureEatExecState::Process
// Cookbook: 0x464a40 61
// Adapted bodies: none
#include "BGSProcedureEatExecState_464a40.h"

// States 0 and 1 run this procedure's own step; states 2 and 3 go to the shared helper; others do nothing.
void BGSProcedureEatExecState::Process(ProcedureContext464a40& context)
{
    switch (context.GetActor()->Function6af250()) {
    case 0:
    case 1:
        Step464cf0(context);
        break;
    case 2:
    case 3:
        FinishEating4965e0(context);
        break;
    default:
        break;
    }
}
