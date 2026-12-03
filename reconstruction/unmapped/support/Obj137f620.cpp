// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x137f620 Obj137f620::Obj137f620
// CI hash: 0x137f620 ??0Obj137f620@@QEAA@$$QEAVOwned137f620@@P6AXPEAX@Z@Z
#include "Obj137f620.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj137f620::Obj137f620(Owned137f620&& a_owned, Release a_release) :
    data(Owned137f620(static_cast<Owned137f620&&>(a_owned)).Detach()),
    release(a_release)
{
}
