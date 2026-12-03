// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1346610 Obj1346610::~Obj1346610
// CI hash: 0x1346610 ??1Obj1346610@@QEAA@XZ
#include "Obj1346610.h"

// Frees the block, if there is one, and empties the object.
Obj1346610::~Obj1346610()
{
    if (data) {
        Free1346610(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
