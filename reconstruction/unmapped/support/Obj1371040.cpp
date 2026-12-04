// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1371040 Obj1371040::Obj1371040
// CI hash: 0x1371040 ??0Obj1371040@@QEAA@$$QEAVOwned1371040@@P6AXPEAX@Z@Z
#include "Obj1371040.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj1371040::Obj1371040(Owned1371040&& a_owned, Release a_release) :
    data(Owned1371040(static_cast<Owned1371040&&>(a_owned)).Detach()),
    release(a_release)
{
}
