// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x125cd20 BSPlatform::BSUserContent::BSUserContent
// CI hash: 0x125cd20 ??0BSUserContent@BSPlatform@@QEAA@XZ
// Adapted bodies: none
#include "BSUserContent_125cd20.h"

// Makes an empty record; the numbers get their first values in ClearContent.
BSPlatform::BSUserContent::BSUserContent() :
    unk98(0)
{
    ClearContent();
}
