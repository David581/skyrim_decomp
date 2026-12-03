// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13369e0 Obj13369e0::~Obj13369e0
// CI hash: 0x13369e0 ??1Obj13369e0@@QEAA@XZ
#include "Obj13369e0.h"

// Frees the block, if there is one, and empties the object.
Obj13369e0::~Obj13369e0()
{
    if (data) {
        Free13369e0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
