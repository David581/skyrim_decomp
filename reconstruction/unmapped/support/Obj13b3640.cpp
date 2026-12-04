// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b3640 Obj13b3640::Obj13b3640
// CI hash: 0x13b3640 ??0Obj13b3640@@QEAA@$$QEAVOwned13b3640@@P6AXPEAX@Z@Z
#include "Obj13b3640.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13b3640::Obj13b3640(Owned13b3640&& a_owned, Release a_release) :
    data(Owned13b3640(static_cast<Owned13b3640&&>(a_owned)).Detach()),
    release(a_release)
{
}
