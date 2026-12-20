// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeec900 NiTArrayeec900::~NiTArrayeec900
// CI hash: 0xeec900 ??1NiTArrayeec900@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArrayeec900.h"

NiTArrayeec900::~NiTArrayeec900()
{
    delete[] base;
}
