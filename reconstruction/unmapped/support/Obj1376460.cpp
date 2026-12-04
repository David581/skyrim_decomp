// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1376460 Obj1376460::Obj1376460
// CI hash: 0x1376460 ??0Obj1376460@@QEAA@$$QEAVOwned1376460@@@Z
#include "Obj1376460.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1376460::Obj1376460(Owned1376460&& a_owned) :
    data(Owned1376460(static_cast<Owned1376460&&>(a_owned)).Detach()),
    release(&Release1376460)
{
}
