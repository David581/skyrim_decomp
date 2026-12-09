// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12565f0 (unmapped/support/Obj12565f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1256710 Obj1256710::Function1256710
// CI hash: 0x1256710 ?Function1256710@Obj1256710@@QEAA_NXZ
#include "Obj1256710.h"

// Checks the target while enabled.
bool Obj1256710::Function1256710()
{
    if (enabled && target) {
        return Check1256710(target);
    }
    return false;
}
