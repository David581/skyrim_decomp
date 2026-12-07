// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x941c50 InventoryEntryData::GetDamageAndValue
// Adapted bodies: none
#include "InventoryEntryData_941c50.h"

void InventoryEntryData::GetDamageAndValue(InventoryEntryData* entry, float* damageOut, std::int32_t* valueOut)
{
    *damageOut = static_cast<float>(RoundToNearest(g_player3230778->GetDamage(entry)));
    *valueOut = entry ? entry->GetValue() : 0;
}
