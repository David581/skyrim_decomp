// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12ed5e0 Obj12ed5e0::~Obj12ed5e0
// CI hash: 0x12ed5e0 ??1Obj12ed5e0@@QEAA@XZ
#include "Obj12ed5e0.h"

// guess: same compiled code as matched 0x12ed5b0 apart from relocated fields; its role here is not established.
Obj12ed5e0::~Obj12ed5e0()
{
    if (inner) {
        Release12ed5e0(&inner->part);
    }
}
