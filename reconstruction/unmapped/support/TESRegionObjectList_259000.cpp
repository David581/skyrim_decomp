// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB names; fo4-private declarations through bscore/BSSimpleList_258f80.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x259000 TESRegionObjectList::`scalar deleting destructor'
// CI hash: 0x259000 ??_GTESRegionObjectList@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESRegionObjectList_259000.h"

// emission helper, not compared
// Constructing the class makes the compiler emit its virtual table and the compared deleting destructor.
TESRegionObjectList::TESRegionObjectList()
{
}
