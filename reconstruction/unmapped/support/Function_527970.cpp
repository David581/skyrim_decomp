// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x527970 Function_527970::~Function_527970
// CI hash: 0x527970 ??1Function_527970@@QEAA@XZ
// Adapted bodies: none
#include "Function_527970.h"

// Passes a non-null held pointer to one call and clears it.
Function_527970::~Function_527970()
{
    if (ptr) {
        Helperaa2770(ptr);
    }
    ptr = nullptr;
}
