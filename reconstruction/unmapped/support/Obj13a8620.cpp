// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126db00 (reconstruction/unmapped/support/Obj126db00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x13a8620 Obj13a8620::~Obj13a8620
// CI hash: 0x13a8620 ??1Obj13a8620@@QEAA@XZ
// Adapted bodies: none.
#include "Obj13a8620.h"

// Frees the block, if there is one, and empties the object.
Obj13a8620::~Obj13a8620()
{
    if (data) {
        Free13a8620(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
