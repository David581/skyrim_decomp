// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134c880 Obj134c880::Obj134c880
// CI hash: 0x134c880 ??0Obj134c880@@QEAA@$$QEAVOwned134c880@@@Z
#include "Obj134c880.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj134c880::Obj134c880(Owned134c880&& a_owned) :
    data(Owned134c880(static_cast<Owned134c880&&>(a_owned)).Detach()),
    release(&Release134c880)
{
}
