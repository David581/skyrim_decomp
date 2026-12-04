// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1414350 Obj1414350::Obj1414350
// CI hash: 0x1414350 ??0Obj1414350@@QEAA@$$QEAVOwned1414350@@@Z
#include "Obj1414350.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1414350::Obj1414350(Owned1414350&& a_owned) :
    data(Owned1414350(static_cast<Owned1414350&&>(a_owned)).Detach()),
    release(&Release1414350)
{
}
