// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ed5b0 Obj12ed5b0::~Obj12ed5b0
// CI hash: 0x12ed5b0 ??1Obj12ed5b0@@QEAA@XZ
// Adapted bodies: none.
#include "Obj12ed5b0.h"

Obj12ed5b0::~Obj12ed5b0()
{
    if (inner) {
        Release12ed5b0(&inner->part);
    }
}
