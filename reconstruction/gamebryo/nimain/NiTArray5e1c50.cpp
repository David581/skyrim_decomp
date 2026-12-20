// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e1c50 NiTArray5e1c50::~NiTArray5e1c50
// CI hash: 0x5e1c50 ??1NiTArray5e1c50@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArray5e1c50.h"

NiTArray5e1c50::~NiTArray5e1c50()
{
    delete[] base;
}
