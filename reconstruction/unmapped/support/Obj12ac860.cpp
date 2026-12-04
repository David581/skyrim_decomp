// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12ac860 Obj12ac860::~Obj12ac860
// CI hash: 0x12ac860 ??1Obj12ac860@@QEAA@XZ
#include "Obj12ac860.h"

// Frees the block, if there is one, and empties the object.
Obj12ac860::~Obj12ac860()
{
    if (data) {
        Free12ac860(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
