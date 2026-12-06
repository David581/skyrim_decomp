// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x126db00 (reconstruction/unmapped/support/Obj126db00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x141d670 Obj141d670::~Obj141d670
// CI hash: 0x141d670 ??1Obj141d670@@QEAA@XZ
// Adapted bodies: none.
#include "Obj141d670.h"

// Frees the block, if there is one, and empties the object.
Obj141d670::~Obj141d670()
{
    if (data) {
        Free141d670(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
