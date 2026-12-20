// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1080cb0 Obj1080cb0::~Obj1080cb0
// CI hash: 0x1080cb0 ??1Obj1080cb0@@UEAA@XZ
// Adapted bodies: none.
#include "Obj1080cb0.h"

// guess: releases what the object holds by setting it to null
Obj1080cb0::~Obj1080cb0()
{
    Release();
}
