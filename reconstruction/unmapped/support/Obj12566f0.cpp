// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12565f0 (unmapped/support/Obj12565f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12566f0 Obj12566f0::Function12566f0
// CI hash: 0x12566f0 ?Function12566f0@Obj12566f0@@QEAA_NXZ
#include "Obj12566f0.h"

// Checks the target while enabled.
bool Obj12566f0::Function12566f0()
{
    if (enabled && target) {
        return Check12566f0(target);
    }
    return false;
}
