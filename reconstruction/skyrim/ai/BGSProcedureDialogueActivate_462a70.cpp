// Source exposure: mixed (community declarations; the FO4 sibling; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x462a70 BGSProcedureDialogueActivate::Process
// Adapted bodies: BGSProcedureDialogueActivate::Process, BGSProcedureDialogueActivateExecState::ProcessLow
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_9_f4.cpp:243 (BGSProcedureDialogueActivate::Process; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_a_f4.cpp:856 (BGSProcedureDialogueActivateExecState::ProcessLow; CC0-1.0)
#include "BGSProcedureDialogueActivate_462a70.h"

// The step for an actor that is not simulated in full: tells the story manager, or starts the walk, and finishes.
inline void BGSProcedureDialogueActivateExecState::ProcessLow(BGSProcessContext& a_context)
{
    NiPointer<Actor> targetActor;
    Actor* const actor = a_context.GetActor();
    if (actor->currentProcess) {
        BSPointerHandleManagerInterface<Actor>::GetSmartPointer(hActorToSpeakTo, targetActor);
        if (targetActor) {
            if (!targetActor->IsDeleted() && !targetActor->IsDisabled()) {
                if (pWaitLocation && pWaitLocation->Unk05(actor)) {
                    if (targetActor.get() != g_player3230778) {
                        BGSDialogueEvent dialogueEvent(actor->GetCurrentLocation(), actor, targetActor.get());
                        BGSStoryEventManager::GetSingleton()->AddEvent(dialogueEvent);
                    }
                } else if (actor->IsPathingComplete()) {
                    actor->PathToReference(targetActor.get(), -1.0f, nullptr);
                }
            }
            targetActor->EndDialogue();
        }
    }
    a_context.Function4965e0();
}

// Makes the place to wait at when there is none that can be used, near the reference to speak to.
inline void BGSProcedureDialogueActivateExecState::UpdateWaitLocation(const ObjectRefPtr& a_reference)
{
    if ((!pWaitLocation || !pWaitLocation->IsValid()) && a_reference) {
        AutoMemContext memoryContext(kProcedureMemoryContext);
        NiPointer<TESObjectREFR> ref(a_reference.get());
        pWaitLocation = BGSAIWorldLocationRefRadius::Allocate(ref, kWaitRadius);
    }
}

// Keeps the place to walk to up to date and runs the step that suits how closely the actor is simulated.
void BGSProcedureDialogueActivate::Process(BGSProcessContext& a_context) const
{
    if (!a_context.GetActor()->currentProcess) {
        return;
    }
    BGSProcedureDialogueActivateExecState& execState = static_cast<BGSProcedureDialogueActivateExecState&>(a_context.rExecState);
    ObjectRefPtr actorToSpeakTo(execState.GetActorToSpeakTo());
    if (!actorToSpeakTo) {
        InitExecState(a_context);
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(execState.GetActorToSpeakTo(), actorToSpeakTo);
    }
    if (actorToSpeakTo) {
        execState.UpdateWaitLocation(actorToSpeakTo);
        switch (a_context.GetActor()->Function6af250()) {
        case 0:
        case 1:
            execState.ProcessHigh(a_context);
            break;
        case 2:
        case 3:
            execState.ProcessLow(a_context);
            break;
        }
    } else {
        a_context.Function496600();
    }
}
