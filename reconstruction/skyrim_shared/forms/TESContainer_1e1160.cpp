// Source exposure: mixed (community headers; the merged unit skyrim_shared/forms/TESContainer_1e0000.h, which cites fo4-private; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1e1160 TESContainer::`scalar deleting destructor'
// CI hash: 0x1e1160 ??_GTESContainer@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESContainer_1e1160.h"

// emission helper, not compared
// Constructing the class makes the compiler emit its virtual table and the compared deleting destructor.
TESContainer::TESContainer()
{
}
