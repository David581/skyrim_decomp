// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x143f5b0 Obj143f5b0::Obj143f5b0
// CI hash: 0x143f5b0 ??0Obj143f5b0@@QEAA@$$QEAVOwned143f5b0@@@Z
#include "Obj143f5b0.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj143f5b0::Obj143f5b0(Owned143f5b0&& a_owned) :
    data(Owned143f5b0(static_cast<Owned143f5b0&&>(a_owned)).Detach()),
    release(&Release143f5b0)
{
}
