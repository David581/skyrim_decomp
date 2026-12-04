// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12f9ac0 Obj12f9ac0::~Obj12f9ac0
// CI hash: 0x12f9ac0 ??1Obj12f9ac0@@QEAA@XZ
#include "Obj12f9ac0.h"

// Frees the block, if there is one, and empties the object.
Obj12f9ac0::~Obj12f9ac0()
{
    if (data) {
        Free12f9ac0(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
