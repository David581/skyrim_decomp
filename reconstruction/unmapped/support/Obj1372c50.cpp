// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1372c50 Obj1372c50::Obj1372c50
// CI hash: 0x1372c50 ??0Obj1372c50@@QEAA@$$QEAVOwned1372c50@@@Z
#include "Obj1372c50.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1372c50::Obj1372c50(Owned1372c50&& a_owned) :
    data(Owned1372c50(static_cast<Owned1372c50&&>(a_owned)).Detach()),
    release(&Release1372c50)
{
}
