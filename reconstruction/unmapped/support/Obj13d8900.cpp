// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13d8900 Obj13d8900::~Obj13d8900
// CI hash: 0x13d8900 ??1Obj13d8900@@QEAA@XZ
#include "Obj13d8900.h"

// Frees the block, if there is one, and empties the object.
Obj13d8900::~Obj13d8900()
{
    if (data) {
        Free13d8900(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
