// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152b1f0 NiTArray152b1f0::~NiTArray152b1f0
// CI hash: 0x152b1f0 ??1NiTArray152b1f0@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArray152b1f0.h"

NiTArray152b1f0::~NiTArray152b1f0()
{
    delete[] base;
}
