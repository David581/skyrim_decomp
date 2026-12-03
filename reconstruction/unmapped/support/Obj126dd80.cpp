// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x126dd80 Obj126dd80::~Obj126dd80
// CI hash: 0x126dd80 ??1Obj126dd80@@QEAA@XZ
#include "Obj126dd80.h"

// Frees the block, if there is one, and empties the object.
Obj126dd80::~Obj126dd80()
{
    if (data) {
        Free126dd80(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
