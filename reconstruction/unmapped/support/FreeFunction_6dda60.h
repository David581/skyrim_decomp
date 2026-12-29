// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through BGSSaveGameBuffer_17ad80.h; sibling declarations through bscore/BSSimpleList.h).
// Code origin: original reconstruction from the pinned image listing; the loop over the extra lists follows the merged skyrim_shared/inventory/InventoryEntryData_22a570.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SavedItem6dda60, object, extraList, owner, count, Function6dda60, a_items, a_buffer, extraLists, position, savedCount: GUESS(low); the same array is filled by the merged 0x6dde60
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveExtraList_1749e0: from skyrim_shared/inventory/InventoryEntryData_22a570.h, labelled there; BSTArray: from bscore/BSTArray_ce0980.h, labelled there; BSSimpleList: from bscore/BSSimpleList.h, labelled there; BGSSaveGameBuffer, TESForm: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class ExtraDataList;

// Saves one list of extra data; callee at 0x1749e0, declared only.
void SaveExtraList_1749e0(ExtraDataList* a_list, BGSSaveGameBuffer* a_buffer);

// An item with its extra data. The merged Entry_6dde60 has the same members without their types.
struct SavedItem6dda60
{
    TESForm*       object;     // 00
    ExtraDataList* extraList;  // 08
    TESForm*       owner;      // 10
};
static_assert(sizeof(SavedItem6dda60) == 0x18, "SavedItem6dda60 size");

// Saves the items of an array.
void Function6dda60(const BSTArray<SavedItem6dda60>* a_items, BGSSaveGameBuffer* a_buffer);  // compared: 0x6dda60
