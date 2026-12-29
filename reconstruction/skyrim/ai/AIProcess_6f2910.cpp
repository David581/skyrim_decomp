// Source exposure: mixed (community declarations; CrashLogger PDB names, through the merged headers; the executable's run-time type information, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f2910 AIProcess_6f2910::Function6f2910
// CI hash: 0x6f2910 ?Function6f2910@AIProcess_6f2910@@QEAA_NPEAVActor_6f2910@@AEBVBSFixedString@@@Z
// Adapted bodies: none
#include "AIProcess_6f2910.h"

// Lets the actor perform an action with an animation event on the reference it interacts with; returns whether that
// started. When it did not, or when there is no such reference, the interaction ends.
bool AIProcess_6f2910::Function6f2910(Actor_6f2910* a_actor, const BSFixedString& a_event)
{
    bool started = false;
    if (middleHigh) {
        RefrPointer_6f2910 target(middleHigh->unk208);
        {
            BSSpinLockGuard guard(middleHigh->unk1E8);
            middleHigh->unk1B8->unk80 = 0;
        }
        if (target) {
            TESActionData action(kActionType2, a_actor, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(kActionActivate)), target.get());
            action.animEvent = a_event;
            action.flags = kFlag2;
            if (action.Process()) {
                if (a_actor->GetSitSleepState() >= SIT_SLEEP_STATE::kWantToSleep) {
                    if (a_actor->GetSitSleepState() <= SIT_SLEEP_STATE::kIsSleeping) {
                        Function725e60(kUnkSeconds725e60);
                    }
                }
                Function722bf0(a_actor);
                started = true;
            }
        }
        if (!started) {
            a_actor->StopInteractingQuick(true);
        }
    }
    return started;
}
