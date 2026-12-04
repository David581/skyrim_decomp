// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14616a0 Obj14616a0::~Obj14616a0
// CI hash: 0x14616a0 ??1Obj14616a0@@QEAA@XZ
#include "Obj14616a0.h"

// guess: same compiled code as matched 0x12ed5b0 apart from relocated fields; its role here is not established.
Obj14616a0::~Obj14616a0()
{
    if (inner) {
        Release14616a0(&inner->part);
    }
}
