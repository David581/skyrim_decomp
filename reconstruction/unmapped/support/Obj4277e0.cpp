// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the executable's run-time type information and the public Fallout 4 sibling decompilation, through FutBinaryFileC_427820.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4277e0 Obj4277e0::~Obj4277e0
// CI hash: 0x4277e0 ??1Obj4277e0@@UEAA@XZ
// Adapted bodies: none.
#include "Obj4277e0.h"

// Deletes the object the file owns.
Obj4277e0::~Obj4277e0()
{
    delete unk50;
    unk50 = nullptr;
}
