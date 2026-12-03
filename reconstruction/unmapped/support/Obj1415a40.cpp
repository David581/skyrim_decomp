// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1415a40 Obj1415a40::Obj1415a40
// CI hash: 0x1415a40 ??0Obj1415a40@@QEAA@$$QEAVOwned1415a40@@P6AXPEAX@Z@Z
#include "Obj1415a40.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1415a40::Obj1415a40(Owned1415a40&& a_owned, Release a_release) :
    data(Owned1415a40(static_cast<Owned1415a40&&>(a_owned)).Detach()),
    release(a_release)
{
}
