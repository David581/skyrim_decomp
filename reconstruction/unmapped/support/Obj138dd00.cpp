// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x138dd00 Obj138dd00::Obj138dd00
// CI hash: 0x138dd00 ??0Obj138dd00@@QEAA@$$QEAVOwned138dd00@@@Z
#include "Obj138dd00.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj138dd00::Obj138dd00(Owned138dd00&& a_owned) :
    data(Owned138dd00(static_cast<Owned138dd00&&>(a_owned)).Detach()),
    release(&Release138dd00)
{
}
