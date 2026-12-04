// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1360a10 Obj1360a10::Obj1360a10
// CI hash: 0x1360a10 ??0Obj1360a10@@QEAA@$$QEAVOwned1360a10@@P6AXPEAX@Z@Z
#include "Obj1360a10.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1360a10::Obj1360a10(Owned1360a10&& a_owned, Release a_release) :
    data(Owned1360a10(static_cast<Owned1360a10&&>(a_owned)).Detach()),
    release(a_release)
{
}
