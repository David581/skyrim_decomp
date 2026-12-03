// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1336ad0 Obj1336ad0::~Obj1336ad0
// CI hash: 0x1336ad0 ??1Obj1336ad0@@QEAA@XZ
#include "Obj1336ad0.h"

// Frees the block, if there is one, and empties the object.
Obj1336ad0::~Obj1336ad0()
{
    if (data) {
        Free1336ad0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
