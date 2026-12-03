// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44e1e0 BGSPackageDataLocationWrapper::BGSPackageDataLocationWrapper
// CI hash: 0x44e1e0 ??0BGSPackageDataLocationWrapper@@QEAA@PEAVIAIWorldLocation@@@Z
// Adapted bodies: none
#include "BGSPackageDataLocationWrapper_44e1e0.h"

// Stores the location pointer at offset 0x10 and installs the vtables of two bases (offsets 0 and 8).
// The owner class is kept as the CrashLogger name gives it.
BGSPackageDataLocationWrapper::BGSPackageDataLocationWrapper(IAIWorldLocation* a_location) : pLocation(a_location)
{
}
