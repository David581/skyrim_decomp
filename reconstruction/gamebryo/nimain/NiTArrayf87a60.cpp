// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf87a60 NiTArrayf87a60::~NiTArrayf87a60
// CI hash: 0xf87a60 ??1NiTArrayf87a60@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArrayf87a60.h"

NiTArrayf87a60::~NiTArrayf87a60()
{
    delete[] base;
}
