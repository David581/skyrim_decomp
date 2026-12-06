// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126db00 (reconstruction/unmapped/support/Obj126db00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x133df90 Obj133df90::~Obj133df90
// CI hash: 0x133df90 ??1Obj133df90@@QEAA@XZ
// Adapted bodies: none.
#include "Obj133df90.h"

// Frees the block, if there is one, and empties the object.
Obj133df90::~Obj133df90()
{
    if (data) {
        Free133df90(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
