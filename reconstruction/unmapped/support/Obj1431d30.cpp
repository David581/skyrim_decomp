// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1431d30 Obj1431d30::Obj1431d30
// CI hash: 0x1431d30 ??0Obj1431d30@@QEAA@$$QEAVOwned1431d30@@@Z
#include "Obj1431d30.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1431d30::Obj1431d30(Owned1431d30&& a_owned) :
    data(Owned1431d30(static_cast<Owned1431d30&&>(a_owned)).Detach()),
    release(&Release1431d30)
{
}
