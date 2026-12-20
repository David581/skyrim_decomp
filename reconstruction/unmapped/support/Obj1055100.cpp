// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1055100 Obj1055100::~Obj1055100
// CI hash: 0x1055100 ??1Obj1055100@@UEAA@XZ
// Adapted bodies: none.
#include "Obj1055100.h"

// guess: releases what the object holds by setting it to null
Obj1055100::~Obj1055100()
{
    Release();
}
