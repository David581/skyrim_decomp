// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x143cc50 Obj143cc50::Obj143cc50
// CI hash: 0x143cc50 ??0Obj143cc50@@QEAA@$$QEAVOwned143cc50@@P6AXPEAX@Z@Z
#include "Obj143cc50.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj143cc50::Obj143cc50(Owned143cc50&& a_owned, Release a_release) :
    data(Owned143cc50(static_cast<Owned143cc50&&>(a_owned)).Detach()),
    release(a_release)
{
}
