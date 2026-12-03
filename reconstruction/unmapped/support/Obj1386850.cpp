// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1303dd0 (unmapped/support/Obj1303dd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1386850 Obj1386850::~Obj1386850
// CI hash: 0x1386850 ??1Obj1386850@@UEAA@XZ
#include "Obj1386850.h"
#include <intrin.h>

// guess: same compiled code as matched 0x1303dd0 apart from relocated fields; its role here is not established.
Obj1386850::~Obj1386850()
{
    // atomic decrement of the live object count
    _InterlockedExchangeAdd64(&s_count1386850, -1);
}
