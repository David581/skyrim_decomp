// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126db00 (reconstruction/unmapped/support/Obj126db00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1461600 Obj1461600::~Obj1461600
// CI hash: 0x1461600 ??1Obj1461600@@QEAA@XZ
// Adapted bodies: none.
#include "Obj1461600.h"

// Frees the block, if there is one, and empties the object.
Obj1461600::~Obj1461600()
{
    if (data) {
        Free1461600(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
