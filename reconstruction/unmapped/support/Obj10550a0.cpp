// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10550a0 Obj10550a0::~Obj10550a0
// CI hash: 0x10550a0 ??1Obj10550a0@@UEAA@XZ
// Adapted bodies: none.
#include "Obj10550a0.h"

// guess: releases what the object holds by setting it to null
Obj10550a0::~Obj10550a0()
{
    Release();
}
