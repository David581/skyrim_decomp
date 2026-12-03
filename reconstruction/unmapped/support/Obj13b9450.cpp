// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b9450 Obj13b9450::Obj13b9450
// CI hash: 0x13b9450 ??0Obj13b9450@@QEAA@$$QEAVOwned13b9450@@@Z
#include "Obj13b9450.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13b9450::Obj13b9450(Owned13b9450&& a_owned) :
    data(Owned13b9450(static_cast<Owned13b9450&&>(a_owned)).Detach()),
    release(&Release13b9450)
{
}
