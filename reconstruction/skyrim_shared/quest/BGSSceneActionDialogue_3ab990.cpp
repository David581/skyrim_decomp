// Source exposure: mixed (community declarations; the FO4 sibling; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ab990 BGSSceneActionDialogue::UpdateAction
// Adapted bodies: BGSSceneActionDialogue::UpdateAction
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_9_f4_mbsuntypedpointerhandle.cpp:581 (BGSSceneActionDialogue::UpdateAction; CC0-1.0)
#include "BGSSceneActionDialogue_3ab990.h"

// Drives a running dialogue action: has the speaker face the listener and say the line, or ends the action when the speaker cannot.
void BGSSceneActionDialogue::UpdateAction(BGSScene* a_scene)
{
    ObjectRefPtr speaker(a_scene->parentQuest->CreateRefHandleByAliasID(actorID));
    if (speaker) {
        Actor* actor = speaker->formType == kActorFormType ? static_cast<Actor*>(speaker.get()) : nullptr;
        if (!actor) {
            speaker->UpdateSoundCallBack();
        } else if (!IsLineSaid()) {
            bool ready = true;
            ObjectRefPtr target(actor->GetProcessHeadtrackTarget(kHeadtrackDialogue));
            if (target && (actor->unk27C & 7) == 7 && actor->Function6acdc0(target.get(), false) && FacesTarget()) {
                ready = actor->CalculateIsFacingActor(target.get());
            }
            actor->Function6a02f0(FacesTarget());

            if (!topic) {
                EndAction(a_scene);
            } else if (ready) {
                ActorProcess* process = actor->currentProcess;
                if (!actor->IsTalking()) {
                    if (!g_modelLoader219e5e8->IsReferenceQueued(actor)) {
                        TESTopicInfo* topicInfo = topic->GetMatchingInfo(actor, target.get());
                        if (topicInfo && process && process->ProcessGreet(actor, topic, topicInfo, false, false, false, false)) {
                            flags |= 1 << kActionFlagBit14Shift;
                        } else {
                            EndAction(a_scene);
                        }
                    }
                } else {
                    unk14 &= ~kActionStarted;
                    actor->PauseCurrentDialogue();
                    unk14 |= kActionStarted;
                }
            }
        } else if (actor->IsDead(true) || actor->IsDisabled() ||
                   (!actor->IsTalking() && !(actor->currentProcess && actor->currentProcess->IsGreetingPlayer()))) {
            EndAction(a_scene);
        }

        if (Loops() && !(actor && actor->IsTalking())) {
            StartAction(a_scene);
        }
    }
}
