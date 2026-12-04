// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13cbe40 Obj13cbe40::Obj13cbe40
// CI hash: 0x13cbe40 ??0Obj13cbe40@@QEAA@$$QEAVOwned13cbe40@@@Z
#include "Obj13cbe40.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13cbe40::Obj13cbe40(Owned13cbe40&& a_owned) :
    data(Owned13cbe40(static_cast<Owned13cbe40&&>(a_owned)).Detach()),
    release(&Release13cbe40)
{
}
