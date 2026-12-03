// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x126dba0 Obj126dba0::~Obj126dba0
// CI hash: 0x126dba0 ??1Obj126dba0@@QEAA@XZ
#include "Obj126dba0.h"

// Frees the block, if there is one, and empties the object.
Obj126dba0::~Obj126dba0()
{
    if (data) {
        Free126dba0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
