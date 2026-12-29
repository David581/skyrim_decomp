// Source exposure: mixed (the image's run-time type information; the pinned image listing; through BGSProcedureDialogueActivateExecState_462fe0.h, the Fallout 4 sibling decompilation and community declarations; names of the merged unit BGSProcedureForceGreet_472dd0.h, which come from the Fallout 4 source).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x472cd0 BGSProcedureForceGreet_472cd0::InitExecState
// CI hash: 0x472cd0 ?InitExecState@BGSProcedureForceGreet_472cd0@@UEBAXAEAVBGSProcessContext_472cd0@@@Z
// Adapted bodies: none.
#include "BGSProcedureForceGreet_472cd0.h"

// Continues with the actor the state already names, or fills the state from the procedure's parameters.
void BGSProcedureForceGreet_472cd0::InitExecState(BGSProcessContext_472cd0& a_context) const
{
    if (a_context.owner->actor->currentProcess) {
        BGSProcedureDialogueActivateExecState_462fe0* state = a_context.execState;
        ActorPointer18ff80 actorToSpeakTo(state->hActorToSpeakTo);
        if (actorToSpeakTo) {
            StartDialogue_463150(state, a_context);
        } else {
            state->hActorToSpeakTo.handle = g_3230774;
            SelectLocation_45c070(a_context, 1, state->pWaitLocation);
            SelectLocation_45c070(a_context, 2, state->pTargetTriggerLocation);
            state->bHeadTrackTarget = true;
            void* dataList = a_context.owner->unk10;
            state->topicSelection = params.GetParam_45c380(0, dataList)->topicSelection;
        }
    }
}
