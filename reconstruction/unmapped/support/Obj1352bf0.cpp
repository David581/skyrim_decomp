// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1352bf0 Obj1352bf0::Obj1352bf0
// CI hash: 0x1352bf0 ??0Obj1352bf0@@QEAA@$$QEAVOwned1352bf0@@@Z
#include "Obj1352bf0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1352bf0::Obj1352bf0(Owned1352bf0&& a_owned) :
    data(Owned1352bf0(static_cast<Owned1352bf0&&>(a_owned)).Detach()),
    release(&Release1352bf0)
{
}
