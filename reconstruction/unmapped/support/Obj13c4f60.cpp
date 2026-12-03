// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13c4f60 Obj13c4f60::Obj13c4f60
// CI hash: 0x13c4f60 ??0Obj13c4f60@@QEAA@$$QEAVOwned13c4f60@@@Z
#include "Obj13c4f60.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13c4f60::Obj13c4f60(Owned13c4f60&& a_owned) :
    data(Owned13c4f60(static_cast<Owned13c4f60&&>(a_owned)).Detach()),
    release(&Release13c4f60)
{
}
