// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Renormalize7ea080, PackedRotation7ea080, a_rotation, x, y, z: GUESS(low)
// CinfoRotation, hkVector4: from bshavok/CinfoTransform.h, labelled there
// Rotationaa4160, Rotationaa4160::Renormalizeaa4160: from the included header, labelled there; the callee at 0xaa4160
#pragma once

#include "bshavok/CinfoTransform.h"
#include "unmapped/support/Rotationaa4160.h"

// The rotation that Renormalizeaa4160 works on, with the three vectors the included header leaves out.
struct PackedRotation7ea080 : Rotationaa4160
{
    hkVector4 x;  // 00
    hkVector4 y;  // 10
    hkVector4 z;  // 20
};
static_assert(sizeof(PackedRotation7ea080) == 0x30, "PackedRotation7ea080 size");

void Renormalize7ea080(CinfoRotation& a_rotation);  // compared: 0x7ea080
