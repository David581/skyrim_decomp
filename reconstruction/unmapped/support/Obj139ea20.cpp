// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x139ea20 Obj139ea20::Obj139ea20
// CI hash: 0x139ea20 ??0Obj139ea20@@QEAA@$$QEAVOwned139ea20@@P6AXPEAX@Z@Z
#include "Obj139ea20.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj139ea20::Obj139ea20(Owned139ea20&& a_owned, Release a_release) :
    data(Owned139ea20(static_cast<Owned139ea20&&>(a_owned)).Detach()),
    release(a_release)
{
}
