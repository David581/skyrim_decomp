// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1384190 Obj1384190::~Obj1384190
// CI hash: 0x1384190 ??1Obj1384190@@QEAA@XZ
#include "Obj1384190.h"

// Frees the block, if there is one, and empties the object.
Obj1384190::~Obj1384190()
{
    if (data) {
        Free1384190(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
