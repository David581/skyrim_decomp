// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xea58e0 WideTextea58e0::~WideTextea58e0
// CI hash: 0xea58e0 ??1WideTextea58e0@@QEAA@XZ
// Adapted bodies: none
#include "WideTextea58e0_ea58e0.h"

// Free a long string and reset the storage to the empty short form.
WideTextea58e0::~WideTextea58e0()
{
    if (capacity >= 8 && heap) {
        if (gCustomFreeFn) {
            gCustomFreeFn(heap);
        } else {
            free(heap);
        }
    }
    length = 0;
    capacity = 7;
    local[0] = 0;
}
