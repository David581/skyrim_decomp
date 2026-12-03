// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x128b510 Obj128b510::~Obj128b510
// CI hash: 0x128b510 ??1Obj128b510@@QEAA@XZ
#include "Obj128b510.h"

// Frees the block, if there is one, and empties the object.
Obj128b510::~Obj128b510()
{
    if (data) {
        Free128b510(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
