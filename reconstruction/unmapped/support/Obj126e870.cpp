// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126e430 (unmapped/support/Obj126e430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x126e870 Obj126e870::~Obj126e870
// CI hash: 0x126e870 ??1Obj126e870@@QEAA@XZ
#include "Obj126e870.h"

// Frees the block, if there is one, and empties the object.
Obj126e870::~Obj126e870()
{
    if (data) {
        Free126e870(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
