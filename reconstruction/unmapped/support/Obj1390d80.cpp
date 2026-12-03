// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1303dd0 (unmapped/support/Obj1303dd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1390d80 Obj1390d80::~Obj1390d80
// CI hash: 0x1390d80 ??1Obj1390d80@@UEAA@XZ
#include "Obj1390d80.h"
#include <intrin.h>

// guess: same compiled code as matched 0x1303dd0 apart from relocated fields; its role here is not established.
Obj1390d80::~Obj1390d80()
{
    // atomic decrement of the live object count
    _InterlockedExchangeAdd64(&s_count1390d80, -1);
}
