// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12565f0 (unmapped/support/Obj12565f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12566d0 Obj12566d0::Function12566d0
// CI hash: 0x12566d0 ?Function12566d0@Obj12566d0@@QEAA_NXZ
#include "Obj12566d0.h"

// Checks the target while enabled.
bool Obj12566d0::Function12566d0()
{
    if (enabled && target) {
        return Check12566d0(target);
    }
    return false;
}
