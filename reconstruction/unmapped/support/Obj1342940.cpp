// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1342940 Obj1342940::~Obj1342940
// CI hash: 0x1342940 ??1Obj1342940@@QEAA@XZ
#include "Obj1342940.h"

// Frees the block, if there is one, and empties the object.
Obj1342940::~Obj1342940()
{
    if (data) {
        Free1342940(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
