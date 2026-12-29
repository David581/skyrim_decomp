// Source exposure: mixed (CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bd510 SandBoxActorPackageData::SandBoxActorPackageData
// CI hash: 0x7bd510 ??0SandBoxActorPackageData@@QEAA@XZ
// Adapted bodies: none
#include "SandBoxActorPackageData_7bd510.h"

// Starts with every handle empty.
SandBoxActorPackageData::SandBoxActorPackageData()
{
    unk0C = -1;
    unk10 = 0;
    unk18 = nullptr;
    unk40 = 0;
    unk20 = -1;
    unk44 = 1;
    handle4C = kNullHandle;
    handle54 = kNullHandle;
    unk50 = 0x7F;
    handle14 = kNullHandle;
    unk08 = 0;
    unk5C = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = -1;
    for (int i = 0; i < 7; ++i)
    {
        unk6C[i] = 0x80;
    }
}
