// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135e230 Obj135e230::Obj135e230
// CI hash: 0x135e230 ??0Obj135e230@@QEAA@$$QEAVOwned135e230@@@Z
#include "Obj135e230.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135e230::Obj135e230(Owned135e230&& a_owned) :
    data(Owned135e230(static_cast<Owned135e230&&>(a_owned)).Detach()),
    release(&Release135e230)
{
}
