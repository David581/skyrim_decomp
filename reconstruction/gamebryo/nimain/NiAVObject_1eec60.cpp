// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// 0x1eec60 TraverseScenegraphGeometries<FloraAlphaVisitor>
// Adapted bodies: none
#include "NiAVObject_1eec60.h"

// Instantiates the geometry walk that switches flora alpha thresholds in a subtree.
template BSVisitControl TraverseScenegraphGeometries<FloraAlphaVisitor>(NiAVObject* object, FloraAlphaVisitor& visitor);
