// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf13200 NiTArrayf13200::~NiTArrayf13200
// CI hash: 0xf13200 ??1NiTArrayf13200@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArrayf13200.h"

NiTArrayf13200::~NiTArrayf13200()
{
    delete[] base;
}
