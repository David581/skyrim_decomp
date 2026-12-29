// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155120 SpellItem::~SpellItem
// CI hash: 0x155120 ??1SpellItem@@UEAA@XZ
#include "SpellItem_155120.h"

// Deletes the effects of the spell while it still is one; the base classes are destroyed after that.
SpellItem::~SpellItem()
{
    RemoveAllEffects();
}
