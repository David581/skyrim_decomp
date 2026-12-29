// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies
// Adapted bodies: Actor::EvaluatePackage, the merged body of skyrim_shared/actors/Actor_67f7b0.cpp (0x67f7b0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, EvaluatePackage, PlayerCharacter, AIProcess, Calendar and what they use: from skyrim_shared/actors/Actor_67f7b0.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// DIALOGUE_TYPE, kFavors, kShow, kExitFavorState, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DIALOGUE_SUBTYPE, ProcessGreet, SetDoingFavor, SetFavorActor, GetFavorActor, CreateFollownoEscort, QueueHUDFavor, favorTimeLeft, Actor_687cd0, AIProcess_687cd0, PlayerCharacter_687cd0, GetProcess, GetPlayer, kFavorContext, kFavorTime209f5c0, unk208, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "Actor_67f7b0.h"

enum class DIALOGUE_TYPE : std::uint32_t;
enum class DIALOGUE_SUBTYPE : std::uint32_t;
class BGSDialogueBranch;
constexpr DIALOGUE_TYPE    kFavors = static_cast<DIALOGUE_TYPE>(4);
constexpr DIALOGUE_SUBTYPE kShow = static_cast<DIALOGUE_SUBTYPE>(15);
constexpr DIALOGUE_SUBTYPE kExitFavorState = static_cast<DIALOGUE_SUBTYPE>(18);

// The kind of memory in use while the favor state changes; what the number stands for is unknown.
constexpr std::uint32_t kFavorContext = 0x70;

// How long the player's order stays open.
extern float kFavorTime209f5c0;  // data at 0x209f5c0

// Shows or hides the favor sign of the HUD; the merged unmapped/support/FreeFunction_9358f0.h has it under this name.
void QueueHUDFavor(bool a_show);  // callee at 0x9358f0

// The merged AIProcess lacks these functions.
class AIProcess_687cd0 : public AIProcess
{
public:
    bool ProcessGreet(Actor* a_actor, DIALOGUE_TYPE a_type, DIALOGUE_SUBTYPE a_subtype, TESObjectREFR* a_target, BGSDialogueBranch* a_branch,
                      bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6f45c0
    void SetDoingFavor(bool a_set);                                        // callee at 0x6f50f0
    void CreateFollownoEscort(Actor* a_actor, bool a_keepSeat, bool a_force);  // callee at 0x6f3370
};

// The merged Actor lacks these functions.
class Actor_687cd0 : public Actor
{
public:
    // Starts or ends the state in which the actor does the player a favor.
    void SetDoingFavor(bool a_set);  // compared: 0x687cd0

    AIProcess_687cd0* GetProcess() const { return static_cast<AIProcess_687cd0*>(currentProcess); }
};

// The merged PlayerCharacter keeps the member at 0xAE8 in an unnamed range.
class PlayerCharacter_687cd0 : public Actor
{
public:
    Actor_687cd0* GetFavorActor();                // callee at 0x75adf0
    void          SetFavorActor(Actor* a_actor);  // callee at 0x75ae60

    std::uint32_t unk208[568];    // 208
    float         favorTimeLeft;  // AE8
};
static_assert(offsetof(PlayerCharacter_687cd0, favorTimeLeft) == 0xAE8, "PlayerCharacter_687cd0::favorTimeLeft offset");

inline PlayerCharacter_687cd0* GetPlayer()
{
    return static_cast<PlayerCharacter_687cd0*>(static_cast<Actor*>(g_player3230778));
}

// The image also has this function by itself, at 0x67f7b0; the compared function has it inline.
// Lets the actor choose its package again. Without a_immediate the choice is only noted for the next update; with
// a_resetAI the actor also drops what it is doing now, combat and furniture included.
inline void Actor::EvaluatePackage(bool a_immediate, bool a_resetAI)
{
    if (IsDead(true) || (currentProcess && currentProcess->IsDoingFavor())) {
        return;
    }
    if (this == g_actor31df300 && !g_player3230778->Function7517d0()) {
        return;
    }

    if (a_immediate) {
        if (this == g_actor31df300 && g_player3230778->IsGettingOffMount()) {
            return;
        }

        const SIT_SLEEP_STATE sitSleep = GetSitSleepState();
        if (a_resetAI) {
            if (combatController) {
                StopCombat();
            }

            if (currentProcess) {
                if (currentProcess->currentPackage.package && currentProcess->currentPackage.package->UnlocksDoorsAtEnd()) {
                    g_dataHandler219ded8->Function1ba6c0(parentCell, &location, 5000.0f, &location, 5000.0f, Function6e6530, this);
                }

                if (currentProcess->IsFollower()) {
                    const ObjectRefHandlePtr target(currentProcess->GetTarget());
                    if (target) {
                        Actor* const leader = target->AsActor();
                        if (leader) {
                            leader->extraList.RemoveFollower(GetActorHandle());
                        }
                    }
                }

                // A package made at run time does not outlive the reset.
                TESPackage* package = Function67f5b0();
                if (package && package->IsCreated()) {
                    package = nullptr;
                }

                Function687080(false);
                if (currentProcess->currentPackage.package && !GetCurrentScene()) {
                    currentProcess->ClearCurrentPackage(this);
                    currentProcess->ClearCurrentDataforProcess(this);
                }
                currentProcess->SetTargetActivated(false);
                currentProcess->CheckforNewPackage(this, true);

                AIProcess* const process = currentProcess;
                if (package && process->currentPackage.package != package) {
                    process->ChangePackage(this, package);
                    currentProcess->SetPackageDoneOnce(false);
                }

                switch (sitSleep) {
                case SIT_SLEEP_STATE::kNormal:
                    break;
                default:
                    if (currentProcess) {
                        bhkCharacterController* const controller = currentProcess->GetCharacterController();
                        if (controller) {
                            controller->flags &= ~bhkCharacterController::kUnk11;
                        }
                    }
                    currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(g_invalidHandle219e55c), -1);
                    // The marker is looked up here, but nothing uses it.
                    GetFurnitureIndex();
                    SetFurniture(-1, nullptr);
                    break;
                case SIT_SLEEP_STATE::kIsSitting:
                    if (currentProcess->currentPackage.package) {
                        InitiateGetUpPackage();
                    }
                    break;
                case SIT_SLEEP_STATE::kIsSleeping:
                    InitiateGetUpPackage();
                    break;
                }
            }

            if (currentProcess && currentProcess->processLevel != 0) {
                currentProcess->lastCheckHour48 = g_calendar21a05d0->GetHour() - 1.0f;
            }
            const TESPackage* const newPackage = GetProcessPackage();
            if (newPackage && newPackage->packTarg) {
                const std::int32_t targetCount = newPackage->GetInitialTargetCount();
                currentProcess->SetNumberItemsActivate(targetCount);
            }
            SetEvpBuffered(false);
            SetResetAI(false);
        } else {
            switch (sitSleep) {
            case SIT_SLEEP_STATE::kNormal:
            case SIT_SLEEP_STATE::kIsSitting:
            case SIT_SLEEP_STATE::kIsSleeping:
                break;
            default:
                return;
            }
            if (currentProcess && !(currentProcess->currentPackage.package && currentProcess->currentPackage.package->IsInterruptPackage())) {
                currentProcess->ClearCurrentDataforProcess(this);
                currentProcess->SetCurrentActionComplete(true);
                currentProcess->CheckforNewPackage(this, true);
                if (GetProcessLevel() != 0) {
                    currentProcess->lastCheckHour48 = g_calendar21a05d0->GetHour() - 1.0f;
                }
                SetEvpBuffered(false);
                SetResetAI(false);
            }
        }
        if (currentProcess) {
            currentProcess->Function6f2230(nullptr);
        }
    } else {
        SetEvpBuffered(true);
        SetResetAI(a_resetAI);
        if (currentProcess) {
            currentProcess->lastCheckHour48 = g_calendar21a05d0->GetHour() - 1.0f;
        }
    }
}
