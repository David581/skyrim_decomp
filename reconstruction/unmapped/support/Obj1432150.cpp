// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126db00 (reconstruction/unmapped/support/Obj126db00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1432150 Obj1432150::~Obj1432150
// CI hash: 0x1432150 ??1Obj1432150@@QEAA@XZ
// Adapted bodies: none.
#include "Obj1432150.h"

// Frees the block, if there is one, and empties the object.
Obj1432150::~Obj1432150()
{
    if (data) {
        Free1432150(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
