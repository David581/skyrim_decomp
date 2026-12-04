// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126db00 (unmapped/support/Obj126db00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x141d710 Obj141d710::~Obj141d710
// CI hash: 0x141d710 ??1Obj141d710@@QEAA@XZ
#include "Obj141d710.h"

// Frees the block, if there is one, and empties the object.
Obj141d710::~Obj141d710()
{
    if (data) {
        Free141d710(data);
        data = nullptr;
        size = 0;
        capacity = 0;
    }
}
