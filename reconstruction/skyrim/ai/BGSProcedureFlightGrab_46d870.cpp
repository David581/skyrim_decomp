// Source exposure: mixed (the executable's run-time type information; sibling sources; community headers; CrashLogger PDB names, also through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; the test of a handle follows the merged skyrim_shared/refs/BSPointerHandleSmartPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_8_f4.cpp:266
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x46d870 BGSProcedureFlightGrab::UpdateExecState
// CI hash: 0x46d870 ?UpdateExecState@BGSProcedureFlightGrab@@AEBAXAEAVBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureFlightGrab::UpdateExecState from the sibling source above (CC0-1.0).
// state, data, context, target: GUESS(low)
#include "BGSProcedureFlightGrab_46d870.h"

// Looks for a target when the one remembered is gone. The procedure fails when there is none, or one that is switched
// off or dead, unless the actor is already busy in the air.
void BGSProcedureFlightGrab::UpdateExecState(BGSProcessContext& arContext) const
{
    BGSProcedureFlightGrabExecState& state = static_cast<BGSProcedureFlightGrabExecState&>(arContext.rExecState);
    if (!IsValid(state.hTarget)) {
        const IAITarget* data = static_cast<const IAITarget*>(Parameters.GetParam(kTargetParam, GetDataList(arContext.rParams)));
        if (data) {
            const AITargetContext context(*arContext.rParams.pActor, arContext.rParams.pQuest);
            state.hTarget = data->GetTarget(context);
            while (!IsValid(state.hTarget) && data->HasNextTarget()) {
                data->NextTarget();
                state.hTarget = data->GetTarget(context);
            }
        }
    }

    const ObjectRefHandlePtr17ebe0 target(state.hTarget);
    if ((!target || IsDisabled(*target.get()) || target->IsDead(false)) &&
        arContext.rParams.pActor->actorState1.flyState != kAction) {
        arContext.SetNodeFailed();
    }
}
