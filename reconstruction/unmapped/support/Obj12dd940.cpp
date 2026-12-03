// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12dd940 Obj12dd940::~Obj12dd940
// CI hash: 0x12dd940 ??1Obj12dd940@@QEAA@XZ
#include "Obj12dd940.h"

// Frees the block, if there is one, and empties the object.
Obj12dd940::~Obj12dd940()
{
    if (data) {
        Free12dd940(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
