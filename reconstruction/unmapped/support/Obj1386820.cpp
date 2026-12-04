// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1386820 Obj1386820::~Obj1386820
// CI hash: 0x1386820 ??1Obj1386820@@QEAA@XZ
#include "Obj1386820.h"

// guess: same compiled code as matched 0x12ed5b0 apart from relocated fields; its role here is not established.
Obj1386820::~Obj1386820()
{
    if (inner) {
        Release1386820(&inner->part);
    }
}
