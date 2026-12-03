// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145fba0 Obj145fba0::Obj145fba0
// CI hash: 0x145fba0 ??0Obj145fba0@@QEAA@$$QEAVOwned145fba0@@P6AXPEAX@Z@Z
#include "Obj145fba0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj145fba0::Obj145fba0(Owned145fba0&& a_owned, Release a_release) :
    data(Owned145fba0(static_cast<Owned145fba0&&>(a_owned)).Detach()),
    release(a_release)
{
}
