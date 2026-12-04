// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145fa80 Obj145fa80::Obj145fa80
// CI hash: 0x145fa80 ??0Obj145fa80@@QEAA@$$QEAVOwned145fa80@@P6AXPEAX@Z@Z
#include "Obj145fa80.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj145fa80::Obj145fa80(Owned145fa80&& a_owned, Release a_release) :
    data(Owned145fa80(static_cast<Owned145fa80&&>(a_owned)).Detach()),
    release(a_release)
{
}
