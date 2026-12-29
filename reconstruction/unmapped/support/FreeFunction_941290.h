// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function941290, a_entry, a_count, a_keepWorn, result, first, firstCount, g_actorEquipManager31a42f8, g_player3230778: GUESS(low)
// InventoryEntryData, ExtraDataList, BSSimpleList, ActorEquipManager and their members: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/actors/ActorEquipManager_6dc980.h"
#include "skyrim_shared/inventory/InventoryEntryData_22ad60.h"

extern ActorEquipManager* g_actorEquipManager31a42f8;  // data at 0x31a42f8
extern Actor*             g_player3230778;             // data at 0x3230778; the player character, declared by its base class because only that is needed

// guess: the extra data to hand over with a number of the items of an entry: that of the first stack if it covers the number.
// For a stack that is worn the result is null if the entry has more items than the stack; otherwise the player takes the
// object off, unless a_keepWorn is set, and the result is null if that worked.
ExtraDataList* Function941290(InventoryEntryData* a_entry, std::int32_t a_count, bool a_keepWorn);  // compared: 0x941290
