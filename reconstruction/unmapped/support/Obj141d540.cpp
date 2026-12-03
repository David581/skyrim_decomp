// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x141d540 Obj141d540::~Obj141d540
// CI hash: 0x141d540 ??1Obj141d540@@QEAA@XZ
#include "Obj141d540.h"

// Frees the block, if there is one, and empties the object.
Obj141d540::~Obj141d540()
{
    if (data) {
        Free141d540(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
