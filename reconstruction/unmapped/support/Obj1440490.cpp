// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1440490 Obj1440490::Obj1440490
// CI hash: 0x1440490 ??0Obj1440490@@QEAA@$$QEAVOwned1440490@@@Z
#include "Obj1440490.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1440490::Obj1440490(Owned1440490&& a_owned) :
    data(Owned1440490(static_cast<Owned1440490&&>(a_owned)).Detach()),
    release(&Release1440490)
{
}
