// Source exposure: mixed (the image's run-time type information; the pinned image listing; adapted from the Fallout 4 sibling decompilation; community declarations; names of the merged unit BGSProcedureForceGreet_472dd0.h, which come from the Fallout 4 source).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x479480 BGSProcedurePatrol_479480::InitActorLocation
// CI hash: 0x479480 ?InitActorLocation@BGSProcedurePatrol_479480@@UEBAXAEAVBGSProcessContext_479480@@AEAVBGSVisitProceduresInitActorLocation_479480@@@Z
// Adapted bodies: the unnamed function at 0x1406ec220 of BGSProcedurePatrol from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_o2.cpp:125 (CC0-1.0)
#include "BGSProcedurePatrol_479480.h"

// Reports the reference the patrol is at, and marks it unusable when its form flag 13 is set.
void BGSProcedurePatrol_479480::InitActorLocation(BGSProcessContext_479480& a_context, BGSVisitProceduresInitActorLocation_479480& a_visitor) const
{
    PatrolState_479480* state = a_context.state;
    if (!state->target->Function7bc510()) {
        InitExecState(a_context);
    }
    const PatrolRefHandle handle = state->target->Function7bc520();
    PatrolRefPointer17ebe0 reference(handle);
    if (reference) {
        const PatrolRefHandle reported(handle);
        a_visitor.SetReference_496510(reported);
        if (reference->HasFlag13()) {
            a_visitor.usable = false;
        }
    }
}
