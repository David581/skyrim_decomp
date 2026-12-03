// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1367100 Obj1367100::Obj1367100
// CI hash: 0x1367100 ??0Obj1367100@@QEAA@$$QEAVOwned1367100@@@Z
#include "Obj1367100.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1367100::Obj1367100(Owned1367100&& a_owned) :
    data(Owned1367100(static_cast<Owned1367100&&>(a_owned)).Detach()),
    release(&Release1367100)
{
}
