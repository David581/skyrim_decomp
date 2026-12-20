// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3fb3c0 (gamebryo/nimain/NiTArray3fb3c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xf53080 NiTArrayf53080::~NiTArrayf53080
// CI hash: 0xf53080 ??1NiTArrayf53080@@UEAA@XZ
#include "NiTArrayf53080.h"

// guess: same compiled code as matched 0x3fb3c0 apart from relocated fields; its role here is not established.
NiTArrayf53080::~NiTArrayf53080()
{
    delete[] base;
}
