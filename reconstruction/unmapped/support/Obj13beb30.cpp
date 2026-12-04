// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13beb30 Obj13beb30::Obj13beb30
// CI hash: 0x13beb30 ??0Obj13beb30@@QEAA@$$QEAVOwned13beb30@@@Z
#include "Obj13beb30.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13beb30::Obj13beb30(Owned13beb30&& a_owned) :
    data(Owned13beb30(static_cast<Owned13beb30&&>(a_owned)).Detach()),
    release(&Release13beb30)
{
}
