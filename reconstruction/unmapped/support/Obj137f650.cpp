// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x137f650 Obj137f650::Obj137f650
// CI hash: 0x137f650 ??0Obj137f650@@QEAA@$$QEAVOwned137f650@@@Z
#include "Obj137f650.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj137f650::Obj137f650(Owned137f650&& a_owned) :
    data(Owned137f650(static_cast<Owned137f650&&>(a_owned)).Detach()),
    release(&Release137f650)
{
}
