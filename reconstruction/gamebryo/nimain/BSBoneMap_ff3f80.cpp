// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; community declarations, also through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff3f80 BSBoneMap::`scalar deleting destructor'
// CI hash: 0xff3f80 ??_GBSBoneMap@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BSBoneMap_ff3f80.h"

// Empties the table before the table's own destructor runs.
BSBoneMap::~BSBoneMap()
{
    bones.Clear(&Teardownf00b30::Discard, false);
}
