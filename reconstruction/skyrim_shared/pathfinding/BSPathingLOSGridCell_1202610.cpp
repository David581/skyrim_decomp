// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1202610 BSPathingLOSGridCell::~BSPathingLOSGridCell
// CI hash: 0x1202610 ??1BSPathingLOSGridCell@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSPathingLOSGridCell::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BSPathingLOSGridCell_1202610.h"

// Destroys the member at 0x10.
BSPathingLOSGridCell::~BSPathingLOSGridCell()
{
}
