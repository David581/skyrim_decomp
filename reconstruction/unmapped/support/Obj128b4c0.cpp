// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x128b4c0 Obj128b4c0::~Obj128b4c0
// CI hash: 0x128b4c0 ??1Obj128b4c0@@QEAA@XZ
#include "Obj128b4c0.h"

// Frees the block, if there is one, and empties the object.
Obj128b4c0::~Obj128b4c0()
{
    if (data) {
        Free128b4c0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
