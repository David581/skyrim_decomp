// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fb3c0 NiTArray3fb3c0::~NiTArray3fb3c0
// CI hash: 0x3fb3c0 ??1NiTArray3fb3c0@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArray3fb3c0.h"

NiTArray3fb3c0::~NiTArray3fb3c0()
{
    delete[] base;
}
