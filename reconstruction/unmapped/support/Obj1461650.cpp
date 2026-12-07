// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126db00 (reconstruction/unmapped/support/Obj126db00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1461650 Obj1461650::~Obj1461650
// CI hash: 0x1461650 ??1Obj1461650@@QEAA@XZ
// Adapted bodies: none.
#include "Obj1461650.h"

// Frees the block, if there is one, and empties the object.
Obj1461650::~Obj1461650()
{
    if (data) {
        Free1461650(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
