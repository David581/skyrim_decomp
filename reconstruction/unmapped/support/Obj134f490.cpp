// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134f490 Obj134f490::Obj134f490
// CI hash: 0x134f490 ??0Obj134f490@@QEAA@$$QEAVOwned134f490@@@Z
#include "Obj134f490.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj134f490::Obj134f490(Owned134f490&& a_owned) :
    data(Owned134f490(static_cast<Owned134f490&&>(a_owned)).Detach()),
    release(&Release134f490)
{
}
