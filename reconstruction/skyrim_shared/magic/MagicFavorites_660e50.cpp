// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x660e50 MagicFavorites::~MagicFavorites
// CI hash: 0x660e50 ??1MagicFavorites@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has MagicFavorites::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "MagicFavorites_660e50.h"

// Destroys the members at 0x28 and 0x10. The singleton base
// empties its global slot.
MagicFavorites::~MagicFavorites()
{
}
