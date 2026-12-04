// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1395cf0 (unmapped/support/Obj1395cf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1467720 Obj1467720::Get
// CI hash: 0x1467720 ?Get@Obj1467720@@UEAAMXZ
#include "Obj1467720.h"

// One while the object is set, otherwise zero.
float Obj1467720::Get()
{
    return IsSet() ? 1.0f : 0.0f;
}
