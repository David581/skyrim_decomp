// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13464b0 Obj13464b0::Function13464b0
// CI hash: 0x13464b0 ?Function13464b0@Obj13464b0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj13464b0.h"

// Clears the flag, writing only when it is set.
void Obj13464b0::Function13464b0()
{
    if (active) {
        active = false;
    }
}
