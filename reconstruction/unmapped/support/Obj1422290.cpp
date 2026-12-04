// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1395cf0 (unmapped/support/Obj1395cf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1422290 Obj1422290::Get
// CI hash: 0x1422290 ?Get@Obj1422290@@UEAAMXZ
#include "Obj1422290.h"

// One while the object is set, otherwise zero.
float Obj1422290::Get()
{
    return IsSet() ? 1.0f : 0.0f;
}
