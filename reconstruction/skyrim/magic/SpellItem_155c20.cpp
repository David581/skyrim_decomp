// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included headers.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155c20 SpellItem::`scalar deleting destructor'
// CI hash: 0x155c20 ??_GSpellItem@@UEAAPEAXI@Z
#include "SpellItem_155c20.h"

// The deleting destructor compared here is generated from this destructor, whose own code is compared
// at 0x155120, in bsscript/SpellItem_155120.
SpellItem::~SpellItem()
{
    RemoveAllEffects();
}
