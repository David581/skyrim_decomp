// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1385590 Obj1385590::~Obj1385590
// CI hash: 0x1385590 ??1Obj1385590@@QEAA@XZ
#include "Obj1385590.h"

// Frees the block, if there is one, and empties the object.
Obj1385590::~Obj1385590()
{
    if (data) {
        Free1385590(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
