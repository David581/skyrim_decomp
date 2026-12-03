// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x126dd30 Obj126dd30::~Obj126dd30
// CI hash: 0x126dd30 ??1Obj126dd30@@QEAA@XZ
#include "Obj126dd30.h"

// Frees the block, if there is one, and empties the object.
Obj126dd30::~Obj126dd30()
{
    if (data) {
        Free126dd30(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
