// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x137bd80 Obj137bd80::Obj137bd80
// CI hash: 0x137bd80 ??0Obj137bd80@@QEAA@$$QEAVOwned137bd80@@P6AXPEAX@Z@Z
#include "Obj137bd80.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj137bd80::Obj137bd80(Owned137bd80&& a_owned, Release a_release) :
    data(Owned137bd80(static_cast<Owned137bd80&&>(a_owned)).Detach()),
    release(a_release)
{
}
