// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1415a70 Obj1415a70::Obj1415a70
// CI hash: 0x1415a70 ??0Obj1415a70@@QEAA@$$QEAVOwned1415a70@@@Z
#include "Obj1415a70.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1415a70::Obj1415a70(Owned1415a70&& a_owned) :
    data(Owned1415a70(static_cast<Owned1415a70&&>(a_owned)).Detach()),
    release(&Release1415a70)
{
}
