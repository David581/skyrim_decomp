// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x137cf60 Obj137cf60::~Obj137cf60
// CI hash: 0x137cf60 ??1Obj137cf60@@QEAA@XZ
#include "Obj137cf60.h"

// Frees the block, if there is one, and empties the object.
Obj137cf60::~Obj137cf60()
{
    if (data) {
        Free137cf60(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
