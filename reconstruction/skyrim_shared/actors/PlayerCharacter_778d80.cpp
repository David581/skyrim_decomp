// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations and the CrashLogger PDB as labelled
// 0x778d80 PlayerCharacter::Unk_105
// Adapted bodies: none
#include "PlayerCharacter_778d80.h"

void PlayerCharacter::Unk_105(TESBoundObject* ammo)
{
    Actor::Unk_105(ammo);
    InventoryEntryData* entry = g_player3230778->GetActiveProcess()->GetHandsEntry7206a0();
    if (entry && entry->object == ammo) {
        entry->SetCountDelta22a560(entry->GetCountDelta228e80() + 1);
        if (entry->IsWorn()) {
            entry->GetWornExtraDataList(false)->SetCount(static_cast<std::uint16_t>(entry->GetCountDelta228e80()));
        }
        ShowHUDAmmo(entry->GetDisplayName(), entry->GetCountDelta228e80(), false);
    }
}
