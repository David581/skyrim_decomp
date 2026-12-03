// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145fae0 Obj145fae0::Obj145fae0
// CI hash: 0x145fae0 ??0Obj145fae0@@QEAA@$$QEAVOwned145fae0@@P6AXPEAX@Z@Z
#include "Obj145fae0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj145fae0::Obj145fae0(Owned145fae0&& a_owned, Release a_release) :
    data(Owned145fae0(static_cast<Owned145fae0&&>(a_owned)).Detach()),
    release(a_release)
{
}
