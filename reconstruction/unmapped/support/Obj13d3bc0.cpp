// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d3bc0 Obj13d3bc0::~Obj13d3bc0
// CI hash: 0x13d3bc0 ??1Obj13d3bc0@@QEAA@XZ
#include "Obj13d3bc0.h"

// Frees the block, if there is one, and empties the object.
Obj13d3bc0::~Obj13d3bc0()
{
    if (data) {
        Free13d3bc0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
