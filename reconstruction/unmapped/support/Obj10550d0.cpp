// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10550d0 Obj10550d0::~Obj10550d0
// CI hash: 0x10550d0 ??1Obj10550d0@@UEAA@XZ
// Adapted bodies: none.
#include "Obj10550d0.h"

// guess: releases what the object holds by setting it to null
Obj10550d0::~Obj10550d0()
{
    Release();
}
