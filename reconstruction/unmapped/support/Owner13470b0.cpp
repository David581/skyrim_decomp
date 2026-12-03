// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1304330 (unmapped/support/Obj1303dd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13470b0 Owner13470b0::`scalar deleting destructor'
// CI hash: 0x13470b0 ??_GOwner13470b0@@UEAAPEAXI@Z
#include "Owner13470b0.h"
#include <intrin.h>

Owner13470b0::~Owner13470b0()
{
    // atomic decrement of the live object count
    _InterlockedExchangeAdd64(&s_count1303dd0, -1);
}
