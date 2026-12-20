// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x98dc90 ConsoleData::~ConsoleData
// CI hash: 0x98dc90 ??1ConsoleData@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has IUIMessageData::Create at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "ConsoleData_98dc90.h"

// Gives back what it holds, then hands over to IUIMessageData.
ConsoleData::~ConsoleData()
{
    delete unk10;
    delete unk20;
}
