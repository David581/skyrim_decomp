// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0xfff090 BSInvMarker::BSInvMarker
// Adapted bodies: none
#include "BSInvMarker_fff090.h"

BSInvMarker::BSInvMarker()
{
    zoom = 1.0f;
    rotationX = 0;
    rotationY = 0;
    rotationZ = 0;
    SetName(gInvMarkerName);
}
