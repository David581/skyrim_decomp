// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x136adf0 Obj136adf0::Obj136adf0
// CI hash: 0x136adf0 ??0Obj136adf0@@QEAA@$$QEAVOwned136adf0@@@Z
#include "Obj136adf0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj136adf0::Obj136adf0(Owned136adf0&& a_owned) :
    data(Owned136adf0(static_cast<Owned136adf0&&>(a_owned)).Detach()),
    release(&Release136adf0)
{
}
