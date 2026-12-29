// Source exposure: mixed (community headers; the merged unit skyrim_shared/forms/TESSpellList_1f0a90.h, which cites fo4-private; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1f2830 TESSpellList::`scalar deleting destructor'
// CI hash: 0x1f2830 ??_GTESSpellList@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESSpellList_1f2830.h"

// emission helper, not compared
// Constructing the class makes the compiler emit its virtual table and the compared deleting destructor.
TESSpellList::TESSpellList()
{
}
