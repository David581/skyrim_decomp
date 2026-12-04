// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1461a80 Obj1461a80::~Obj1461a80
// CI hash: 0x1461a80 ??1Obj1461a80@@QEAA@XZ
#include "Obj1461a80.h"

// guess: same compiled code as matched 0x12ed5b0 apart from relocated fields; its role here is not established.
Obj1461a80::~Obj1461a80()
{
    if (inner) {
        Release1461a80(&inner->part);
    }
}
