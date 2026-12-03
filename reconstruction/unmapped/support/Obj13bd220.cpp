// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13bd220 Obj13bd220::Obj13bd220
// CI hash: 0x13bd220 ??0Obj13bd220@@QEAA@$$QEAVOwned13bd220@@P6AXPEAX@Z@Z
#include "Obj13bd220.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13bd220::Obj13bd220(Owned13bd220&& a_owned, Release a_release) :
    data(Owned13bd220(static_cast<Owned13bd220&&>(a_owned)).Detach()),
    release(a_release)
{
}
