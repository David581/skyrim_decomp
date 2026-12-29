// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f2ed0 ActorProcess_6f2ed0::Function6f2ed0
// CI hash: 0x6f2ed0 ?Function6f2ed0@ActorProcess_6f2ed0@@QEAAX_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ActorProcess_6f2ed0.h"

// Ends the wait for the animations of the item types that were last asked for. When both hands still hold those types, the
// current objects become the next ones; otherwise a current request without next objects is handed back to the manager.
// a_keep moves the next objects to the spare array instead of dropping them.
void ActorProcess_6f2ed0::Function6f2ed0(bool a_keep)
{
    if (middleHigh) {
        BSSpinLockGuard guard(middleHigh->lock);
        if (middleHigh->unk1F8 != kNoItemType) {
            if (middleHigh->unk1F8 == TESForm_6f2ed0::GetEquippedItemTypeId(GetEquippedLeftHand()) &&
                middleHigh->unk1FA == TESForm_6f2ed0::GetEquippedItemTypeId(GetEquippedRightHand())) {
                middleHigh->requests->next.objects.Swap(middleHigh->requests->current.objects);
                middleHigh->unk304 = middleHigh->unk1F8;
                middleHigh->unk306 = middleHigh->unk1FA;
            } else if (middleHigh->requests->next.objects.IsEmpty() && middleHigh->requests->current.request) {
                g_animationFileManager31e0b30->Functionbe7920(middleHigh->requests->current.request);
            }
            middleHigh->requests->current.request = nullptr;
            if (a_keep) {
                middleHigh->requests->next.objects.Swap(middleHigh->spare);
                middleHigh->unk1FC = g_float20b7010;
            }
            middleHigh->requests->next.objects.Clear(true);
            middleHigh->unk1F0.Reset();
            middleHigh->unk1F8 = kNoItemType;
            middleHigh->unk1FA = kNoItemType;
        }
    }
}
