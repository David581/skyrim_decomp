// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126db00 (reconstruction/unmapped/support/Obj126db00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x13db4b0 Obj13db4b0::~Obj13db4b0
// CI hash: 0x13db4b0 ??1Obj13db4b0@@QEAA@XZ
// Adapted bodies: none.
#include "Obj13db4b0.h"

// Frees the block, if there is one, and empties the object.
Obj13db4b0::~Obj13db4b0()
{
    if (data) {
        Free13db4b0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
