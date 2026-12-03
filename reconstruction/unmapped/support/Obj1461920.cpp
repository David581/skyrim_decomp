// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1461920 Obj1461920::~Obj1461920
// CI hash: 0x1461920 ??1Obj1461920@@QEAA@XZ
#include "Obj1461920.h"

// Frees the block, if there is one, and empties the object.
Obj1461920::~Obj1461920()
{
    if (data) {
        Free1461920(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
