// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12381e0 BSPathSmootherPOVSearch::~BSPathSmootherPOVSearch
// CI hash: 0x12381e0 ??1BSPathSmootherPOVSearch@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSPathSmootherPOVSearch::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BSPathSmootherPOVSearch_12381e0.h"

// Destroys the members at 0x2c0, 0x2a0, 0x280, 0x260, 0x240 and 0x220, then hands over to AStarSearch.
BSPathSmootherPOVSearch::~BSPathSmootherPOVSearch()
{
}
