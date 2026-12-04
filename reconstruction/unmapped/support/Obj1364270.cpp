// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1364270 Obj1364270::Obj1364270
// CI hash: 0x1364270 ??0Obj1364270@@QEAA@$$QEAVOwned1364270@@@Z
#include "Obj1364270.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1364270::Obj1364270(Owned1364270&& a_owned) :
    data(Owned1364270(static_cast<Owned1364270&&>(a_owned)).Detach()),
    release(&Release1364270)
{
}
