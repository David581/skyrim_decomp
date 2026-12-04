// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14768b0 Obj14768b0::~Obj14768b0
// CI hash: 0x14768b0 ??1Obj14768b0@@QEAA@XZ
#include "Obj14768b0.h"

// Frees the block, if there is one, and empties the object.
Obj14768b0::~Obj14768b0()
{
    if (data) {
        Free14768b0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
