// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb4780 NiTArrayfb4780::~NiTArrayfb4780
// CI hash: 0xfb4780 ??1NiTArrayfb4780@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArrayfb4780.h"

NiTArrayfb4780::~NiTArrayfb4780()
{
    delete[] base;
}
