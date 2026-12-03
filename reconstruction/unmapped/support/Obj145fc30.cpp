// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x145fc30 Obj145fc30::Obj145fc30
// CI hash: 0x145fc30 ??0Obj145fc30@@QEAA@$$QEAVOwned145fc30@@@Z
#include "Obj145fc30.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj145fc30::Obj145fc30(Owned145fc30&& a_owned) :
    data(Owned145fc30(static_cast<Owned145fc30&&>(a_owned)).Detach()),
    release(&Release145fc30)
{
}
