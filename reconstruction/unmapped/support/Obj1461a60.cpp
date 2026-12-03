// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1303dd0 (unmapped/support/Obj1303dd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1461a60 Obj1461a60::~Obj1461a60
// CI hash: 0x1461a60 ??1Obj1461a60@@UEAA@XZ
#include "Obj1461a60.h"
#include <intrin.h>

// guess: same compiled code as matched 0x1303dd0 apart from relocated fields; its role here is not established.
Obj1461a60::~Obj1461a60()
{
    // atomic decrement of the live object count
    _InterlockedExchangeAdd64(&s_count1461a60, -1);
}
