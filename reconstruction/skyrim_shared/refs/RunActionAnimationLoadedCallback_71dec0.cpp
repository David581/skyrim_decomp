// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x71dec0 RunActionAnimationLoadedCallback_71dec0::Slot01
// CI hash: 0x71dec0 ?Slot01@RunActionAnimationLoadedCallback_71dec0@@UEAAXPEAXPEAULoadedAnimations@@@Z
// Adapted bodies: none
// kSourceKind, kPrefixLength, actionData, partner, partnerActor: GUESS(low)
#include "RunActionAnimationLoadedCallback_71dec0.h"

#include <string.h>

// The first argument of the action for a loaded animation.
constexpr std::uint32_t kSourceKind = 2;
// The length of the prefix of paired events.
constexpr std::size_t kPrefixLength = 3;

// Performs the action. When that fails while a package drives the player, the player is given back to its own control.
void RunActionAnimationLoadedCallback_71dec0::Slot01(void*, LoadedAnimations* a_animations)
{
    Function72a2c0(unk10);
    if (a_animations->count > 0) {
        a_animations->Function6bd610(true);
    }
    *unk40 = nullptr;

    TESActionData actionData(kSourceKind, actor.get(), static_cast<BGSAction*>(GetForm154440(actionIndex)), target.get());
    actionData.animEvent = eventName;
    actionData.targetAnimEvent = idleName;
    actionData.animObjIdle = unk38;
    if (!actionData.Process()) {
        if (actionData.source && actionData.source == g_player31df300 && g_player3230778->aiControlledPackage &&
            actionData.animEvent.HasValue() && _strnicmp(actionData.animEvent.data, g_pairedPrefix18e9e78, kPrefixLength) == 0) {
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> partner(g_player3230778->GetProcess()->GetTarget());
            if (partner) {
                Actor* const partnerActor = partner->formType == TESForm::kActorCharacter ? static_cast<Actor*>(partner.get()) : nullptr;
                if (partnerActor) {
                    g_player3230778->GetProcess()->Function6f1f50(partnerActor);
                }
            }
            g_player3230778->StopInteractingQuick(true);
            g_player3230778->GetProcess()->AddToProcedureIndexRunning(g_player3230778, 1);
            g_player3230778->GetProcess()->SetRunOncePackage(nullptr, g_player3230778);
            g_player3230778->SetAIDriven(false);
        }
        *failed = true;
    }
}
