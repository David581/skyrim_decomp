// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// 0xfdf350 TraverseScenegraphObjects<ClearAndStopVisitor>
// Adapted bodies: none
#include "BSFadeNode_fdf350.h"

// Instantiates the object walk with a visitor that clears its flag and stops at once.
template BSVisitControl TraverseScenegraphObjects<ClearAndStopVisitor>(NiAVObject* object, ClearAndStopVisitor& visitor);
