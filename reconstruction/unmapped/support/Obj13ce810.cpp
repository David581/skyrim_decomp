// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13ce810 Obj13ce810::Obj13ce810
// CI hash: 0x13ce810 ??0Obj13ce810@@QEAA@$$QEAVOwned13ce810@@P6AXPEAX@Z@Z
#include "Obj13ce810.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13ce810::Obj13ce810(Owned13ce810&& a_owned, Release a_release) :
    data(Owned13ce810(static_cast<Owned13ce810&&>(a_owned)).Detach()),
    release(a_release)
{
}
