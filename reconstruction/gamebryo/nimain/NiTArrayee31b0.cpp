// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3fb3c0 (gamebryo/nimain/NiTArray3fb3c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xee31b0 NiTArrayee31b0::~NiTArrayee31b0
// CI hash: 0xee31b0 ??1NiTArrayee31b0@@UEAA@XZ
#include "NiTArrayee31b0.h"

// guess: same compiled code as matched 0x3fb3c0 apart from relocated fields; its role here is not established.
NiTArrayee31b0::~NiTArrayee31b0()
{
    delete[] base;
}
