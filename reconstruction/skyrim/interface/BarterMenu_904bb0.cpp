// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x904bb0 BarterMenu::`scalar deleting destructor'
// CI hash: 0x904bb0 ??_GBarterMenu@@UEAAPEAXI@Z
#include "BarterMenu_904bb0.h"

BarterMenu::~BarterMenu()
{
    g_global219ded8->Function1c2b70();
    g_global3230018->DecrementBlurCount();
}
