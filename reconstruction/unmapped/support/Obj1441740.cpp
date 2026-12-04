// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1441740 Obj1441740::Obj1441740
// CI hash: 0x1441740 ??0Obj1441740@@QEAA@$$QEAVOwned1441740@@@Z
#include "Obj1441740.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1441740::Obj1441740(Owned1441740&& a_owned) :
    data(Owned1441740(static_cast<Owned1441740&&>(a_owned)).Detach()),
    release(&Release1441740)
{
}
