// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1480700 Obj1480700::Obj1480700
// CI hash: 0x1480700 ??0Obj1480700@@QEAA@$$QEAVOwned1480700@@@Z
#include "Obj1480700.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1480700::Obj1480700(Owned1480700&& a_owned) :
    data(Owned1480700(static_cast<Owned1480700&&>(a_owned)).Detach()),
    release(&Release1480700)
{
}
