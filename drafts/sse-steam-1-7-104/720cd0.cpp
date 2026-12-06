// Near miss: 68.42% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x720cd0 ActorProcess::SetBothHandsEntry720cd0
// Adapted bodies: none
#include "include/720cd0/ActorProcess_720cd0.h"

bool ActorProcess::SetBothHandsEntry720cd0(InventoryEntryData* entry)
{
    const bool isPlayerProcess = g_player3230778 && g_player3230778->currentProcess == this;
    if (middleHigh) {
        delete middleHigh->bothHands;
        middleHigh->bothHands = entry;
        if (isPlayerProcess) {
            entry->GetDamageAndValue(&g_bothHandsDamage3257cf0, &g_bothHandsValue3257cfc);
        }
        return true;
    }
    return false;
}
