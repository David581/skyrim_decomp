// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152b280 NiTArray152b280::~NiTArray152b280
// CI hash: 0x152b280 ??1NiTArray152b280@@UEAA@XZ
// Adapted bodies: none.
#include "NiTArray152b280.h"

NiTArray152b280::~NiTArray152b280()
{
    delete[] base;
}
