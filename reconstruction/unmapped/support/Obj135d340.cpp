// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135d340 Obj135d340::Obj135d340
// CI hash: 0x135d340 ??0Obj135d340@@QEAA@$$QEAVOwned135d340@@@Z
#include "Obj135d340.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135d340::Obj135d340(Owned135d340&& a_owned) :
    data(Owned135d340(static_cast<Owned135d340&&>(a_owned)).Detach()),
    release(&Release135d340)
{
}
