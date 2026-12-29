// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations of momusdigital/f4_decomp@ac7151ed through merged units; the pinned image listing). The bodies of momusdigital/f4_decomp@ac7151ed, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5 that the header cites were not opened while drafting.
// Code origin: reconstructed from the pinned image listing; the inline helpers of the header adapted as listed there under Adapted bodies; isolated partial type declarations; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Actor::SetDialogueWithPlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x672e30 Actor::SetDialogueWithPlayer
// Target: sse-steam-1-7-104, 1818 bytes
// Adapted bodies: none in this file; the inline helpers of the header as listed there, with Actor::IsSittingOrSleeping from the merged unit skyrim_shared/actors/Actor_679460.cpp
#include "Actor_672e30.h"

// Starts or ends a conversation between this actor and the player.
// Returns false when the conversation cannot take place now.
bool Actor::SetDialogueWithPlayer(bool startTalking, bool forceGreet, TESTopicInfo* topicInfo)
{
    MemoryContextScope_672e30 context(kDialogueContext);
    if (forceGreet && (g_player3230778->Function756b80() || g_player3230778->IsOnFlyingMount())) {
        return false;
    }
    bool result = true;
    if (forceGreet) {
        PauseCurrentDialogue();
    }
    HandlePointer_672e30<TESObjectREFR> furniture(currentProcess->GetOccupiedFurniture725300());
    const bool alarmed = TestBit672e30(boolBits, kAlarmedBit) && currentProcess && currentProcess->IsAlarmPackage();
    if (startTalking) {
        currentProcess->Function6f4b40();
    }
    if (forceGreet && g_menuTopicManager31df408->GetSpeaker() && !alarmed) {
        result = false;
    } else if (!Get3D2()) {
        result = false;
        currentProcess->Function702600(forceGreet, topicInfo);
    } else if (furniture && static_cast<TESFurniture*>(furniture->GetBaseObject())->MustExitToTalk() &&
               IsSittingOrSleeping(false)) {
        InitiateGetUpPackage();
        currentProcess->Function702600(forceGreet, topicInfo);
        result = false;
    } else {
        bool          started = true;
        TESTopicInfo* greeting = nullptr;
        if (startTalking) {
            currentProcess->SetTalkingToPlayer(started);
            if (combatController) {
                combatController->Function562710();
            }
            if (forceGreet) {
                greeting = topicInfo;
                if (!greeting) {
                    greeting = GetTopicInfoForPlayerGreeting2e01b0();
                }
                started = g_menuTopicManager31df408->BeginDialogueWithPlayer(this, true, greeting, false);
                DispelAlteredStates(kNoArchetype);
            } else {
                TESTopicInfo* lastGreeting = currentProcess->GetLastGreeting();
                bool          resume = false;
                greeting = GetTopicInfoForPlayerGreeting2e01b0();
                // Say the last greeting again when it still fits and its timer has not run out.
                if (greeting) {
                    // BUG: original checks non-null lastGreeting->parentTopic here, routing different
                    // greetings with a parent topic to resume = false and making the inner
                    // lastGreeting->parentTopic->Function3efe60() and AreBothHello checks unreachable.
                    if (!lastGreeting || (lastGreeting != greeting && lastGreeting->parentTopic)) {
                        resume = false;
                    } else if (!GetExclusiveBranch() && !(greeting->parentTopic && greeting->parentTopic->Function3efe60())) {
                        if (lastGreeting != greeting) {
                            if (!(lastGreeting->parentTopic && lastGreeting->parentTopic->Function3efe60())) {
                                if (lastGreeting->parentTopic == greeting->parentTopic) {
                                    resume = IsVoiceActive();
                                } else if (lastGreeting->AreBothHello(*greeting)) {
                                    resume = IsVoiceActive();
                                }
                            }
                        } else {
                            resume = currentProcess->GetGreetingTimer() > 0.0f;
                        }
                    } else if (!greeting->IsExclusive()) {
                        resume = currentProcess->GetExclusiveTimer() > 0.0f;
                    }
                }
                if (resume) {
                    BSSoundHandle voice = currentProcess->Function6f6ba0(0);
                    if (voice.IsValid()) {
                        BGSSoundCategory* category = static_cast<BGSSoundCategory*>(
                            BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kDialogueVoiceCategory));
                        voice.SetSoundCategory(category, 100);
                    }
                } else {
                    PauseCurrentDialogue();
                    currentProcess->SetExclusiveTimer(g_exclusiveGreetingTimerSetting20a0020.GetFloat());
                    currentProcess->SetGreetingTimer(g_greetingTimerSetting209fff0.GetFloat());
                }
                started = g_menuTopicManager31df408->BeginDialogueWithPlayer(this, false, resume ? lastGreeting : greeting, resume);
            }
        }

        if (startTalking && started) {
            if (greeting) {
                currentProcess->SetLastGreeting(greeting);
            }
            currentProcess->ModDialogueTimer(g_dialogueModeTimerSetting20a0308.GetFloat());
            currentProcess->SetDialogueHeadtrackTarget(g_player3230778);
            if (IsOnMount()) {
                HandlePointer_672e30<Actor> mount(GetMount6d3120());
                mount->StopMovement6a61f0();
            }
            if (forceGreet) {
                g_player3230778->InterruptCast6d6690(true);
                if (alarmed) {
                    g_player3230778->Function755cb0(true);
                }
            }
            if (BGSScene* scene = GetCurrentScene()) {
                scene->EvaluateProgressionFlag(this, kPlayerDialogue, false);
            }
            BSTSmartPointer<MovementControllerNPC> controller = movementController;
            if (controller) {
                controller->OnDialogueStart50(0);
            }
        } else {
            // No dialogue, or it did not start: put the actor back to what it was doing.
            // BUG: original subtracts two calls to GetDialogueTimer() on currentProcess and passes
            // the zero delta to ModDialogueTimer(), leaving the dialogue timer unchanged.
            currentProcess->ModDialogueTimer(currentProcess->GetDialogueTimer() - currentProcess->GetDialogueTimer());
            currentProcess->SetTalkingToPlayer(false);
            if (!startTalking) {
                currentProcess->Function6fe850(true);
            } else {
                currentProcess->SetDialogueHeadtrackTarget(g_player3230778);
            }
            emotionType = 0;
            emotionValue = 0;
            if (!started && !IsVoiceActive()) {
                Function98e450();
                if (!greeting) {
                    greeting = g_storyTeller21a36e8->GetRunningQuestTopicInfo(kMiscDialogue, TESTopic::kHello, this, g_player3230778, nullptr, nullptr);
                }
                Function67ded0(greeting);
            } else {
                currentProcess->CheckforNewPackage(this, true);
            }
            SetBoolBit(kUnk12, false);
            if (!IsVoiceActive()) {
                BGSScene* scene = GetCurrentScene();
                if (scene && scene->unkB2) {
                    scene->EvaluateProgressionFlag(this, kPlayerDialogue, true);
                }
            }
        }
        Function1e5f10(true);
    }
    return result;
}
