// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6f1fd0 AIProcess::ProcessCannibal
// CI hash: 0x6f1fd0 ?ProcessCannibal@AIProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: AIProcess::ProcessCannibal (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_7_o2.cpp, CC0-1.0)
#include "AIProcess_6f1fd0.h"

// Lets the actor feed on the target of its package: plays the idle once, then raises the alarm and ends the package.
void AIProcess::ProcessCannibal(Actor* a_actor)
{
    if (high) {
        if (a_actor->weaponState) {
            a_actor->DrawWeaponMagicHands(false);
        } else {
            BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> target(targetHandle);
            if (!target) {
                Function7200b0(a_actor);
                HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(targetHandle, target);
            }
            if (target && (target->formFlags & TESForm::kIgnoredFlags) == 0) {
                // NOTE: original: the weapon state is read again. The actor had no weapon out above, so this only acts when
                // the search for the target has changed the state.
                if (a_actor->weaponState >= Actor::kWeaponDrawn) {
                    a_actor->DrawWeaponMagicHands(false);
                }
                Actor* body = target->formType == TESForm::kActorCharacter ? static_cast<Actor*>(target.get()) : nullptr;
                if (!Function6e96e0()) {
                    // BUG: original: a target that is not an actor leaves no body, which is not tested here.
                    const float height = body->location.z - a_actor->location.z;
                    if (high) {
                        high->activationHeight = height;
                    }
                    SetupSpecialIdle(a_actor, kAction64, nullptr, true, false, nullptr);
                    body->Function686570(true);
                    Function6e96b0(true);
                } else {
                    AddToProcedureIndexRunning(a_actor, 1);
                    if (body) {
                        body->SendAssaultAlarm(a_actor, false);
                        body->currentProcess->SetRunOncePackage(nullptr, body);
                        a_actor->currentProcess->SetRunOncePackage(nullptr, g_player);
                        g_player->SetAIDriven(false);
                    }
                }
            } else {
                a_actor->currentProcess->StopCurrentIdle(a_actor, true);
                AddToProcedureIndexRunning(a_actor, 1);
                a_actor->currentProcess->SetRunOncePackage(nullptr, g_player);
                g_player->SetAIDriven(false);
            }
        }
    }
}
