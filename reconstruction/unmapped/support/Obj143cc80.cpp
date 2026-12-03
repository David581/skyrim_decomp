// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309fb0 (unmapped/support/Obj1309fb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x143cc80 Obj143cc80::Obj143cc80
// CI hash: 0x143cc80 ??0Obj143cc80@@QEAA@$$QEAVOwned143cc80@@@Z
#include "Obj143cc80.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj143cc80::Obj143cc80(Owned143cc80&& a_owned) :
    data(Owned143cc80(static_cast<Owned143cc80&&>(a_owned)).Detach()),
    release(&Release143cc80)
{
}
