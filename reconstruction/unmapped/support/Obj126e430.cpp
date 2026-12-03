// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126e430 Obj126e430::~Obj126e430
// CI hash: 0x126e430 ??1Obj126e430@@QEAA@XZ
// Adapted bodies: none.
#include "Obj126e430.h"

// Frees the block, if there is one, and empties the object.
Obj126e430::~Obj126e430()
{
    if (data) {
        Free126e430(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
