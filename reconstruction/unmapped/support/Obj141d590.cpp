// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x141d590 Obj141d590::~Obj141d590
// CI hash: 0x141d590 ??1Obj141d590@@QEAA@XZ
#include "Obj141d590.h"

// Frees the block, if there is one, and empties the object.
Obj141d590::~Obj141d590()
{
    if (data) {
        Free141d590(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
