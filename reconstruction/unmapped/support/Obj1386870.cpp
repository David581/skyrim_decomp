// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1386870 Obj1386870::~Obj1386870
// CI hash: 0x1386870 ??1Obj1386870@@QEAA@XZ
#include "Obj1386870.h"

// guess: same compiled code as matched 0x12ed5b0 apart from relocated fields; its role here is not established.
Obj1386870::~Obj1386870()
{
    if (inner) {
        Release1386870(&inner->part);
    }
}
