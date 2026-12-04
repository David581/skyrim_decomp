// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145fb70 Obj145fb70::Obj145fb70
// CI hash: 0x145fb70 ??0Obj145fb70@@QEAA@$$QEAVOwned145fb70@@@Z
#include "Obj145fb70.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj145fb70::Obj145fb70(Owned145fb70&& a_owned) :
    data(Owned145fb70(static_cast<Owned145fb70&&>(a_owned)).Detach()),
    release(&Release145fb70)
{
}
