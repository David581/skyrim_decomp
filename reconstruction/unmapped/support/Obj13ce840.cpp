// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ce840 Obj13ce840::Obj13ce840
// CI hash: 0x13ce840 ??0Obj13ce840@@QEAA@$$QEAVOwned13ce840@@@Z
#include "Obj13ce840.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13ce840::Obj13ce840(Owned13ce840&& a_owned) :
    data(Owned13ce840(static_cast<Owned13ce840&&>(a_owned)).Detach()),
    release(&Release13ce840)
{
}
