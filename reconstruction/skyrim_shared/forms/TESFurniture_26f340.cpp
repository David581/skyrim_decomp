// Source exposure: mixed (community declarations; the FO4 sibling; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26f340 TESFurniture::Activate
// Adapted bodies: TESFurniture::Activate
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_5_f4.cpp:401 (TESFurniture::Activate; CC0-1.0)
#include "TESFurniture_26f340.h"

// Whether this is a workbench and the target's model has no furniture markers.
inline bool TESFurniture::IsBenchWithoutMarkers(TESObjectREFR* a_targetRef) const
{
    if (workBenchData.benchType != 0) {
        BSFurnitureMarkerNode* const marker = BSFurnitureMarkerNode::FindBSFurnitureMarkerNode(a_targetRef->Get3D());
        return !marker || marker->markers.QSize() == 0;
    }
    return false;
}

// The player uses the furniture: sits or sleeps, gets up, plays the idle, or is offered to serve jail time.
bool TESFurniture::Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t, TESBoundObject*, std::int32_t)
{
    if (a_activatorRef && a_activatorRef == g_player31df300) {
        PlayerCharacter* const player = static_cast<PlayerCharacter*>(a_activatorRef);

        if (player->actorState1.sitSleepState == 0) {
            if (IsBenchWithoutMarkers(a_targetRef)) {
                if (player->IsInCombat()) {
                    ShowNotification991a30(sNoCombatSleepMessage.data.s, nullptr, true);
                    return true;
                }
                if (!player->HasBlockingState6cba30()) {
                    ActorProcess* const process = player->currentProcess;
                    process->Function726fe0(player, a_targetRef->CreateRefHandle());
                    Function992200(a_targetRef);
                }
            } else if (Function26ebd0(0, a_targetRef->Get3D())) {
                if (g_player3230778->jailSentence > 0 && (g_player3230778->unkBE8 & 0x40) == 0) {
                    CreateMessage(sServeTimeMessage.data.s, Function26f7a0, 1, 0x19, 4, sServeTimeYes.data.s, sServeTimeNo.data.s, nullptr);
                } else if (g_player3230778->CanSleepWait(a_targetRef)) {
                    SleepWaitMenu::ToggleOpenMenu(true);
                }
            } else {
                player->sitHeadingDelta = 0.0f;
                const BGSKeyword* const noPlayerKeyword = static_cast<const BGSKeyword*>(BGSDefaultObjectManager::GetDefaultObject(kKeywordActivatorFurnitureNoPlayer));
                if (!HasKeyword(noPlayerKeyword)) {
                    if (player->IsInCombat()) {
                        ShowNotification991a30(sNoCombatSleepMessage.data.s, nullptr, true);
                        return true;
                    }
                    if (!player->HasBlockingState6cba30() && player->InitiateSitSleepPackage(a_targetRef)) {
                        g_playerCamera31a5478->StartFurnitureMode(this);
                    }
                } else {
                    BGSActionData action(2, a_targetRef, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(kActionActivate)), nullptr);
                    g_actionRegistry21a05f0->Function3b9040(&action);
                    if (action.animEvent.length() != 0) {
                        a_targetRef->NotifyAnimationGraph(action.animEvent);
                    }
                }
            }
        } else {
            player->sitHeadingDelta = 0.0f;
            player->InitiateGetUpPackage();
            g_playerCamera31a5478->StartFurnitureMode(this);
        }
        return true;
    }
    return false;
}
