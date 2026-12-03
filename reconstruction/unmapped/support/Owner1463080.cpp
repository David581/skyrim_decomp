// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1304330 (unmapped/support/Obj1303dd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1463080 Owner1463080::`scalar deleting destructor'
// CI hash: 0x1463080 ??_GOwner1463080@@UEAAPEAXI@Z
#include "Owner1463080.h"
#include <intrin.h>

Owner1463080::~Owner1463080()
{
    // atomic decrement of the live object count
    _InterlockedExchangeAdd64(&s_count1303dd0, -1);
}
