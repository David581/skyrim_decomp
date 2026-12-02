// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x28e2a0 TESObjectWEAP::Function28e2a0
// CI hash: 0x28e2a0 ??1BSScrapArray@@QEAA@XZ
// Adapted bodies: none
#include "TESObjectWEAP_28e2a0.h"

// Owner is BSScrapArray, not the file's class TESObjectWEAP: the function releases the
// buffer of a BSScrapArray and then runs the base array destructor. If the array holds a
// buffer it is released and the element count is cleared; the base array destructor then
// always runs.
BSScrapArray::~BSScrapArray() noexcept = default;
