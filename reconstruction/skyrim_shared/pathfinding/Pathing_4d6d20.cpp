// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d6d20 Pathing::~Pathing
// CI hash: 0x4d6d20 ??1Pathing@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has Pathing::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "Pathing_4d6d20.h"

// Does its own cleanup, then destroys the members at 0xa0 and 0x78, then hands over to BSPathing,
// BSPathingCellManager, MovementManager and BSTEventSink. The singleton bases empty their global slots.
Pathing::~Pathing()
{
    Function11cba80();
}
