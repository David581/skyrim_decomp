// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145fb10 Obj145fb10::Obj145fb10
// CI hash: 0x145fb10 ??0Obj145fb10@@QEAA@$$QEAVOwned145fb10@@@Z
#include "Obj145fb10.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj145fb10::Obj145fb10(Owned145fb10&& a_owned) :
    data(Owned145fb10(static_cast<Owned145fb10&&>(a_owned)).Detach()),
    release(&Release145fb10)
{
}
