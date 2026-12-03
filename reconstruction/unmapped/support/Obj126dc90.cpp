// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x126dc90 Obj126dc90::~Obj126dc90
// CI hash: 0x126dc90 ??1Obj126dc90@@QEAA@XZ
#include "Obj126dc90.h"

// Frees the block, if there is one, and empties the object.
Obj126dc90::~Obj126dc90()
{
    if (data) {
        Free126dc90(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
