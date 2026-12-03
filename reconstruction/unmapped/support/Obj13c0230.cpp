// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c0230 Obj13c0230::Obj13c0230
// CI hash: 0x13c0230 ??0Obj13c0230@@QEAA@$$QEAVOwned13c0230@@@Z
#include "Obj13c0230.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13c0230::Obj13c0230(Owned13c0230&& a_owned) :
    data(Owned13c0230(static_cast<Owned13c0230&&>(a_owned)).Detach()),
    release(&Release13c0230)
{
}
