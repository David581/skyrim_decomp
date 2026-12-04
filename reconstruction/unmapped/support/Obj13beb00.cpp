// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13beb00 Obj13beb00::Obj13beb00
// CI hash: 0x13beb00 ??0Obj13beb00@@QEAA@$$QEAVOwned13beb00@@P6AXPEAX@Z@Z
#include "Obj13beb00.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13beb00::Obj13beb00(Owned13beb00&& a_owned, Release a_release) :
    data(Owned13beb00(static_cast<Owned13beb00&&>(a_owned)).Detach()),
    release(a_release)
{
}
