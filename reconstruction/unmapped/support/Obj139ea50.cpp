// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x139ea50 Obj139ea50::Obj139ea50
// CI hash: 0x139ea50 ??0Obj139ea50@@QEAA@$$QEAVOwned139ea50@@@Z
#include "Obj139ea50.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj139ea50::Obj139ea50(Owned139ea50&& a_owned) :
    data(Owned139ea50(static_cast<Owned139ea50&&>(a_owned)).Detach()),
    release(&Release139ea50)
{
}
