// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf530e0 NiTArrayf530e0::~NiTArrayf530e0
// CI hash: 0xf530e0 ??1NiTArrayf530e0@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArrayf530e0.h"

NiTArrayf530e0::~NiTArrayf530e0()
{
    delete[] base;
}
