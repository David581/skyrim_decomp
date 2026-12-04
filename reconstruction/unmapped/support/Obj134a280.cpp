// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134a280 Obj134a280::~Obj134a280
// CI hash: 0x134a280 ??1Obj134a280@@QEAA@XZ
#include "Obj134a280.h"

// Frees the block, if there is one, and empties the object.
Obj134a280::~Obj134a280()
{
    if (data) {
        Free134a280(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
