// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12dc210 Obj12dc210::~Obj12dc210
// CI hash: 0x12dc210 ??1Obj12dc210@@QEAA@XZ
#include "Obj12dc210.h"

// Frees the block, if there is one, and empties the object.
Obj12dc210::~Obj12dc210()
{
    if (data) {
        Free12dc210(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
