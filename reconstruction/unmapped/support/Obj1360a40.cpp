// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1360a40 Obj1360a40::Obj1360a40
// CI hash: 0x1360a40 ??0Obj1360a40@@QEAA@$$QEAVOwned1360a40@@@Z
#include "Obj1360a40.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1360a40::Obj1360a40(Owned1360a40&& a_owned) :
    data(Owned1360a40(static_cast<Owned1360a40&&>(a_owned)).Detach()),
    release(&Release1360a40)
{
}
