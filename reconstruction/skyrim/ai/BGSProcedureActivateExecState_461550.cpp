// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x461550 BGSProcedureActivateExecState::AdvanceToNextTargetOrSetProcedureComplete
// CI hash: 0x461550 ?AdvanceToNextTargetOrSetProcedureComplete@BGSProcedureActivateExecState@@QEAAXAEAUBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureActivateExecState::AdvanceToNextTargetOrSetProcedureComplete, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_6_f4.cpp (CC0-1.0)
#include "BGSProcedureActivateExecState_461550.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // guess: the memory context that the data of packages is booked under
    constexpr std::uint32_t kPackageMemoryContext = 0x73;
}

// Aims the actor at the next thing to activate. When nothing is left, clears the target and ends the procedure:
// as failed when more things should have been activated, otherwise as done.
void BGSProcedureActivateExecState::AdvanceToNextTargetOrSetProcedureComplete(BGSProcessContext& a_context)
{
    AutoMemContext     memoryContext(kPackageMemoryContext);
    Actor* const       actor = a_context.params->actor;
    AIProcess* const   process = actor->currentProcess;
    const std::int32_t remaining = numToActivate;
    if (remaining > 0 && activateItem->HasNext()) {
        TESQuest* const       quest = a_context.params->quest;
        const AITargetContext targetContext = { actor, quest };
        activateItem->Next();
        activateObject = activateItem->GetTargetObject(targetContext);
        process->SetTarget(actor, activateItem->GetRef(targetContext));
        SetLocationFromTarget(a_context);
    } else {
        activateAnim = false;
        process->ClearActionHeadTrackTarget(true);
        const ObjectRefHandle noTarget = kNullHandle219e55c;
        process->SetTarget(actor, noTarget);
        if (remaining > 0) {
            a_context.SetNodeFailed();
        } else {
            a_context.SetNodeSucceeded();
        }
    }
}
