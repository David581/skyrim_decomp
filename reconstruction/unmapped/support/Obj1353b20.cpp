// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1353b20 Obj1353b20::Obj1353b20
// CI hash: 0x1353b20 ??0Obj1353b20@@QEAA@$$QEAVOwned1353b20@@@Z
#include "Obj1353b20.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1353b20::Obj1353b20(Owned1353b20&& a_owned) :
    data(Owned1353b20(static_cast<Owned1353b20&&>(a_owned)).Detach()),
    release(&Release1353b20)
{
}
