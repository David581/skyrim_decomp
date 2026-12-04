// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12565f0 Obj12565f0::Function12565f0
// CI hash: 0x12565f0 ?Function12565f0@Obj12565f0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj12565f0.h"

// Checks the target while enabled.
bool Obj12565f0::Function12565f0()
{
    if (enabled && target) {
        return Check12565f0(target);
    }
    return false;
}
