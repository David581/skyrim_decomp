// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1479830 Obj1479830::~Obj1479830
// CI hash: 0x1479830 ??1Obj1479830@@QEAA@XZ
#include "Obj1479830.h"

// Frees the block, if there is one, and empties the object.
Obj1479830::~Obj1479830()
{
    if (data) {
        Free1479830(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
