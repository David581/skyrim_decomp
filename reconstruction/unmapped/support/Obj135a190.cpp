// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135a190 Obj135a190::~Obj135a190
// CI hash: 0x135a190 ??1Obj135a190@@QEAA@XZ
#include "Obj135a190.h"

// Frees the block, if there is one, and empties the object.
Obj135a190::~Obj135a190()
{
    if (data) {
        Free135a190(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
