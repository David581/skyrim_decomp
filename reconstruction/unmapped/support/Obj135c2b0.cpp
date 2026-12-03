// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x135c2b0 Obj135c2b0::Obj135c2b0
// CI hash: 0x135c2b0 ??0Obj135c2b0@@QEAA@$$QEAVOwned135c2b0@@@Z
#include "Obj135c2b0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj135c2b0::Obj135c2b0(Owned135c2b0&& a_owned) :
    data(Owned135c2b0(static_cast<Owned135c2b0&&>(a_owned)).Detach()),
    release(&Release135c2b0)
{
}
