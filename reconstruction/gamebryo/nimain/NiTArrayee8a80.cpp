// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee8a80 NiTArrayee8a80::~NiTArrayee8a80
// CI hash: 0xee8a80 ??1NiTArrayee8a80@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArrayee8a80.h"

NiTArrayee8a80::~NiTArrayee8a80()
{
    delete[] base;
}
