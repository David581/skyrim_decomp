// Source exposure: mixed (the image's run-time type information; the pinned image listing; adapted from the Fallout 4 sibling decompilation; community declarations).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x462fe0 BGSProcedureDialogueActivateExecState_462fe0::RecycleChildren
// CI hash: 0x462fe0 ?RecycleChildren@BGSProcedureDialogueActivateExecState_462fe0@@UEAAXXZ
// Adapted bodies: BGSProcedureDialogueActivateExecState::RecycleChildren from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_9_f4.cpp:729 (CC0-1.0)
#include "BGSProcedureDialogueActivateExecState_462fe0.h"

// Ends the interrupt package of the actor spoken to, then hands the two locations and the dialogue state back.
void BGSProcedureDialogueActivateExecState_462fe0::RecycleChildren()
{
    ActorPointer18ff80 actorToSpeakTo(hActorToSpeakTo);
    if (actorToSpeakTo) {
        const TESPackage* package = GetCurrentPackage_6a15c0(actorToSpeakTo.get());
        if (package && package->IsInterrupt()) {
            EndInterruptPackage_687080(actorToSpeakTo.get(), false);
        }
    }

    PooledStateRecycling::RecycleWorldLocation(pWaitLocation);
    PooledStateRecycling::RecycleWorldLocation(pTargetTriggerLocation);
    PooledStateRecycling::RecycleExecState(pDialogueExecState);

    pWaitLocation = nullptr;
    pTargetTriggerLocation = nullptr;
    pDialogueExecState = nullptr;
}
