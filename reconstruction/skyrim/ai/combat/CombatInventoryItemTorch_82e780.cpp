// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82e780 CombatInventoryItemTorch::Function82e780
// Adapted bodies: none
#include "CombatInventoryItemTorch_82e780.h"

void CombatInventoryItemTorch::Function82e780(BGSLoadGameBuffer* buffer)
{
    CombatInventoryItem::LoadGame(buffer);
    if (buffer->GetVersion() >= 0x21) {
        buffer->LoadDataEndian(&field30, 4, 4);
    } else {
        field30 = 0;
    }
}
