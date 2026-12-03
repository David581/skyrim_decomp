// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x126e820 Obj126e820::~Obj126e820
// CI hash: 0x126e820 ??1Obj126e820@@QEAA@XZ
#include "Obj126e820.h"

// Frees the block, if there is one, and empties the object.
Obj126e820::~Obj126e820()
{
    if (data) {
        Free126e820(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
