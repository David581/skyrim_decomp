// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1442f40 Obj1442f40::Obj1442f40
// CI hash: 0x1442f40 ??0Obj1442f40@@QEAA@$$QEAVOwned1442f40@@@Z
#include "Obj1442f40.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1442f40::Obj1442f40(Owned1442f40&& a_owned) :
    data(Owned1442f40(static_cast<Owned1442f40&&>(a_owned)).Detach()),
    release(&Release1442f40)
{
}
