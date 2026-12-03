// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1303dd0 Obj1303dd0::~Obj1303dd0
// 0x1304330 Obj1303dd0::`scalar deleting destructor'
// CI hash: 0x1304330 ??_GObj1303dd0@@UEAAPEAXI@Z
// CI hash: 0x1303dd0 ??1Obj1303dd0@@UEAA@XZ
// Adapted bodies: none.
#include "Obj1303dd0.h"

#include <intrin.h>

Obj1303dd0::~Obj1303dd0()
{
    // atomic decrement of the live object count
    _InterlockedExchangeAdd64(&s_count1303dd0, -1);
}
