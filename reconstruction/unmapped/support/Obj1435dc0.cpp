// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1395cf0 (unmapped/support/Obj1395cf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1435dc0 Obj1435dc0::Get
// CI hash: 0x1435dc0 ?Get@Obj1435dc0@@UEAAMXZ
#include "Obj1435dc0.h"

// One while the object is set, otherwise zero.
float Obj1435dc0::Get()
{
    return IsSet() ? 1.0f : 0.0f;
}
