// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1304330 (unmapped/support/Obj1303dd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1386cc0 Owner1386cc0::`scalar deleting destructor'
// CI hash: 0x1386cc0 ??_GOwner1386cc0@@UEAAPEAXI@Z
#include "Owner1386cc0.h"
#include <intrin.h>

Owner1386cc0::~Owner1386cc0()
{
    // atomic decrement of the live object count
    _InterlockedExchangeAdd64(&s_count1303dd0, -1);
}
