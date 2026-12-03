// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145fbd0 Obj145fbd0::Obj145fbd0
// CI hash: 0x145fbd0 ??0Obj145fbd0@@QEAA@$$QEAVOwned145fbd0@@@Z
#include "Obj145fbd0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj145fbd0::Obj145fbd0(Owned145fbd0&& a_owned) :
    data(Owned145fbd0(static_cast<Owned145fbd0&&>(a_owned)).Detach()),
    release(&Release145fbd0)
{
}
