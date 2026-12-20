// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10b8bd0 Obj10b8bd0::~Obj10b8bd0
// CI hash: 0x10b8bd0 ??1Obj10b8bd0@@UEAA@XZ
// Adapted bodies: none.
#include "Obj10b8bd0.h"

// guess: releases what the object holds by setting it to null
Obj10b8bd0::~Obj10b8bd0()
{
    Release();
}
