// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145fb40 Obj145fb40::Obj145fb40
// CI hash: 0x145fb40 ??0Obj145fb40@@QEAA@$$QEAVOwned145fb40@@P6AXPEAX@Z@Z
#include "Obj145fb40.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj145fb40::Obj145fb40(Owned145fb40&& a_owned, Release a_release) :
    data(Owned145fb40(static_cast<Owned145fb40&&>(a_owned)).Detach()),
    release(a_release)
{
}
