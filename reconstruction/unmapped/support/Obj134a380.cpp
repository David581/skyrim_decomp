// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134a380 Obj134a380::~Obj134a380
// CI hash: 0x134a380 ??1Obj134a380@@QEAA@XZ
#include "Obj134a380.h"

// Frees the block, if there is one, and empties the object.
Obj134a380::~Obj134a380()
{
    if (data) {
        Free134a380(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
