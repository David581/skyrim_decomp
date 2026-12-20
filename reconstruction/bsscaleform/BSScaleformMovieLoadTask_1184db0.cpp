// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1184db0 BSScaleformMovieLoadTask_1184db0::DispatchByFlag
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_1184db0.h"

// Forwards to one of two methods on the object at offset 0x18 based on the boolean flag.
void BSScaleformMovieLoadTask_1184db0::DispatchByFlag(bool flag)
{
    if (flag) {
        target18->OnTrue();
    } else {
        target18->OnFalse();
    }
}
