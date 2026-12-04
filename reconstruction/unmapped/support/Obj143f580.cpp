// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x143f580 Obj143f580::Obj143f580
// CI hash: 0x143f580 ??0Obj143f580@@QEAA@$$QEAVOwned143f580@@P6AXPEAX@Z@Z
#include "Obj143f580.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj143f580::Obj143f580(Owned143f580&& a_owned, Release a_release) :
    data(Owned143f580(static_cast<Owned143f580&&>(a_owned)).Detach()),
    release(a_release)
{
}
