// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1395cf0 Obj1395cf0::Get
// CI hash: 0x1395cf0 ?Get@Obj1395cf0@@UEAAMXZ
// Adapted bodies: none.
#include "Obj1395cf0.h"

// One while the object is set, otherwise zero.
float Obj1395cf0::Get()
{
    return IsSet() ? 1.0f : 0.0f;
}
