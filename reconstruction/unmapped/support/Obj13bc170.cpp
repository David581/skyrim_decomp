// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13bc170 Obj13bc170::Obj13bc170
// CI hash: 0x13bc170 ??0Obj13bc170@@QEAA@$$QEAVOwned13bc170@@@Z
#include "Obj13bc170.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj13bc170::Obj13bc170(Owned13bc170&& a_owned) :
    data(Owned13bc170(static_cast<Owned13bc170&&>(a_owned)).Detach()),
    release(&Release13bc170)
{
}
