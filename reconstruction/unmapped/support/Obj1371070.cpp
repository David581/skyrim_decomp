// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1371070 Obj1371070::Obj1371070
// CI hash: 0x1371070 ??0Obj1371070@@QEAA@$$QEAVOwned1371070@@@Z
#include "Obj1371070.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1371070::Obj1371070(Owned1371070&& a_owned) :
    data(Owned1371070(static_cast<Owned1371070&&>(a_owned)).Detach()),
    release(&Release1371070)
{
}
