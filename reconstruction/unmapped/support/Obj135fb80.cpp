// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135fb80 Obj135fb80::Obj135fb80
// CI hash: 0x135fb80 ??0Obj135fb80@@QEAA@$$QEAVOwned135fb80@@@Z
#include "Obj135fb80.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135fb80::Obj135fb80(Owned135fb80&& a_owned) :
    data(Owned135fb80(static_cast<Owned135fb80&&>(a_owned)).Detach()),
    release(&Release135fb80)
{
}
