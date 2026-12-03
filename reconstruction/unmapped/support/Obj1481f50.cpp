// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1481f50 Obj1481f50::~Obj1481f50
// CI hash: 0x1481f50 ??1Obj1481f50@@QEAA@XZ
#include "Obj1481f50.h"

// Frees the block, if there is one, and empties the object.
Obj1481f50::~Obj1481f50()
{
    if (data) {
        Free1481f50(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
