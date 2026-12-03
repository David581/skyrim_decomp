// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14285d0 Obj14285d0::~Obj14285d0
// CI hash: 0x14285d0 ??1Obj14285d0@@QEAA@XZ
#include "Obj14285d0.h"

// Frees the block, if there is one, and empties the object.
Obj14285d0::~Obj14285d0()
{
    if (data) {
        Free14285d0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
