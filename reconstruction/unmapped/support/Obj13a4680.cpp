// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a4680 Obj13a4680::Obj13a4680
// CI hash: 0x13a4680 ??0Obj13a4680@@QEAA@$$QEAVOwned13a4680@@@Z
#include "Obj13a4680.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13a4680::Obj13a4680(Owned13a4680&& a_owned) :
    data(Owned13a4680(static_cast<Owned13a4680&&>(a_owned)).Detach()),
    release(&Release13a4680)
{
}
