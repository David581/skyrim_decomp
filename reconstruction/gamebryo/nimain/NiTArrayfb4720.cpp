// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb4720 NiTArrayfb4720::~NiTArrayfb4720
// CI hash: 0xfb4720 ??1NiTArrayfb4720@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArrayfb4720.h"

NiTArrayfb4720::~NiTArrayfb4720()
{
    delete[] base;
}
