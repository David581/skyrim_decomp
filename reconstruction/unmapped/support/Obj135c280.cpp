// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135c280 Obj135c280::Obj135c280
// CI hash: 0x135c280 ??0Obj135c280@@QEAA@$$QEAVOwned135c280@@P6AXPEAX@Z@Z
#include "Obj135c280.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135c280::Obj135c280(Owned135c280&& a_owned, Release a_release) :
    data(Owned135c280(static_cast<Owned135c280&&>(a_owned)).Detach()),
    release(a_release)
{
}
