// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13b3670 Obj13b3670::Obj13b3670
// CI hash: 0x13b3670 ??0Obj13b3670@@QEAA@$$QEAVOwned13b3670@@@Z
#include "Obj13b3670.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13b3670::Obj13b3670(Owned13b3670&& a_owned) :
    data(Owned13b3670(static_cast<Owned13b3670&&>(a_owned)).Detach()),
    release(&Release13b3670)
{
}
