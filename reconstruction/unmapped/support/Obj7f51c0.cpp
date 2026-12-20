// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7f51c0 Obj7f51c0::~Obj7f51c0
// CI hash: 0x7f51c0 ??1Obj7f51c0@@UEAA@XZ
// Adapted bodies: none.
#include "Obj7f51c0.h"

// guess: releases what the object holds by setting it to null
Obj7f51c0::~Obj7f51c0()
{
    Release();
}
