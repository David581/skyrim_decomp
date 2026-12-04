// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13bad50 Obj13bad50::~Obj13bad50
// CI hash: 0x13bad50 ??1Obj13bad50@@QEAA@XZ
#include "Obj13bad50.h"

// Frees the block, if there is one, and empties the object.
Obj13bad50::~Obj13bad50()
{
    if (data) {
        Free13bad50(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
