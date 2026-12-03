// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13569b0 Obj13569b0::Obj13569b0
// CI hash: 0x13569b0 ??0Obj13569b0@@QEAA@$$QEAVOwned13569b0@@@Z
#include "Obj13569b0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13569b0::Obj13569b0(Owned13569b0&& a_owned) :
    data(Owned13569b0(static_cast<Owned13569b0&&>(a_owned)).Detach()),
    release(&Release13569b0)
{
}
