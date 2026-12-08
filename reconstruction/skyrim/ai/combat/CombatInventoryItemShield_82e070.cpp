// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82e070 CombatInventoryItemShield::Function82e070
// Adapted bodies: none
#include "CombatInventoryItemShield_82e070.h"

void CombatInventoryItemShield::Function82e070(BGSLoadGameBuffer* a_buffer)
{
    LoadBase82cf80(a_buffer);
    if (a_buffer->GetVersion() >= 0x21) {
        a_buffer->LoadDataEndian(&unk30, 4, 4);
    } else {
        unk30 = 0;
    }
}
