// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126db00 Obj126db00::~Obj126db00
// CI hash: 0x126db00 ??1Obj126db00@@QEAA@XZ
// Adapted bodies: none.
#include "Obj126db00.h"

// Frees the block, if there is one, and empties the object.
Obj126db00::~Obj126db00()
{
    if (data) {
        Free126db00(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
