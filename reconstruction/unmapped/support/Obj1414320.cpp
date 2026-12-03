// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1414320 Obj1414320::Obj1414320
// CI hash: 0x1414320 ??0Obj1414320@@QEAA@$$QEAVOwned1414320@@P6AXPEAX@Z@Z
#include "Obj1414320.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1414320::Obj1414320(Owned1414320&& a_owned, Release a_release) :
    data(Owned1414320(static_cast<Owned1414320&&>(a_owned)).Detach()),
    release(a_release)
{
}
