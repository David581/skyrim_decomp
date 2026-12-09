// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// 0x75b9d0 PlayerCharacter::Function75b9d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75b9d0.h"

// Pass the two hand-entry results, the global flag and the entry comparison to Unk01, then clear the flag.
void PlayerCharacter::Function75b9d0()
{
    InventoryEntryData* left = currentProcess->GetLeftHand();
    InventoryEntryData* right = currentProcess->GetRightHand();
    Unk01(Unk00(left, 0), Unk00(right, 1), g_unk, left != right);
    g_unk = false;
}
