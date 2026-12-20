// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155120 SpellItem::~SpellItem
// CI hash: 0x155120 ??1SpellItem@@UEAA@XZ
#include "SpellItem_155120.h"

// Does its own cleanup, then hands over to its 4 base classes, last declared first.
SpellItem::~SpellItem()
{
    sub_1401019B0();
}
