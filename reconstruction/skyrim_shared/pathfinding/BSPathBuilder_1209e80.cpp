// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1209e80 BSScrapArray::~BSScrapArray
// CI hash: 0x1209e80 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "BSPathBuilder_1209e80.h"

// Owner is BSScrapArray, not the file's class BSPathBuilder: this is the destructor
// of BSScrapArray. If the array holds a buffer it is released and the element count is
// cleared; the base array destructor then always runs.
BSScrapArray::~BSScrapArray() noexcept = default;
