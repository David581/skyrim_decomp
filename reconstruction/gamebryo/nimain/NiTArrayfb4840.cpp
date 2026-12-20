// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb4840 NiTArrayfb4840::~NiTArrayfb4840
// CI hash: 0xfb4840 ??1NiTArrayfb4840@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArrayfb4840.h"

NiTArrayfb4840::~NiTArrayfb4840()
{
    delete[] base;
}
