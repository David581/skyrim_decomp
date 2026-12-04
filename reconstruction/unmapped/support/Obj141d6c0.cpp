// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x141d6c0 Obj141d6c0::~Obj141d6c0
// CI hash: 0x141d6c0 ??1Obj141d6c0@@QEAA@XZ
#include "Obj141d6c0.h"

// Frees the block, if there is one, and empties the object.
Obj141d6c0::~Obj141d6c0()
{
    if (data) {
        Free141d6c0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
