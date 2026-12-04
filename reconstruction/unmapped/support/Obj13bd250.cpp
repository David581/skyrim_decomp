// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13bd250 Obj13bd250::Obj13bd250
// CI hash: 0x13bd250 ??0Obj13bd250@@QEAA@$$QEAVOwned13bd250@@@Z
#include "Obj13bd250.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13bd250::Obj13bd250(Owned13bd250&& a_owned) :
    data(Owned13bd250(static_cast<Owned13bd250&&>(a_owned)).Detach()),
    release(&Release13bd250)
{
}
