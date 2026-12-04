// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c3d80 Obj13c3d80::Obj13c3d80
// CI hash: 0x13c3d80 ??0Obj13c3d80@@QEAA@$$QEAVOwned13c3d80@@@Z
#include "Obj13c3d80.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13c3d80::Obj13c3d80(Owned13c3d80&& a_owned) :
    data(Owned13c3d80(static_cast<Owned13c3d80&&>(a_owned)).Detach()),
    release(&Release13c3d80)
{
}
