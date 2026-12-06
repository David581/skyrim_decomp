// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x720ba0 ActorProcess::SetEquippedHandItemEntry
// Adapted bodies: none
#include "ActorProcess_720ba0.h"

bool ActorProcess::SetEquippedHandItemEntry(InventoryEntryData* entry, bool inLeftHand)
{
    const bool isPlayerProcess = g_player3230778 && g_player3230778->currentProcess == this;
    if (middleHigh) {
        if (!inLeftHand) {
            InventoryEntryData* previous = middleHigh->rightHand;
            if (previous != entry) {
                delete previous;
                middleHigh->rightHand = entry;
                if (isPlayerProcess) {
                    entry->GetDamageAndValue(&g_rightHandDamage3257cec, &g_rightHandValue3257cf8);
                }
            }
        } else {
            InventoryEntryData* previous = middleHigh->leftHand;
            if (previous != entry) {
                delete previous;
                middleHigh->leftHand = entry;
                if (isPlayerProcess) {
                    entry->GetDamageAndValue(&g_leftHandDamage3257ce8, &g_leftHandValue3257cf4);
                }
            }
        }
        return true;
    }
    return false;
}
