// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134c850 Obj134c850::Obj134c850
// CI hash: 0x134c850 ??0Obj134c850@@QEAA@$$QEAVOwned134c850@@P6AXPEAX@Z@Z
#include "Obj134c850.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj134c850::Obj134c850(Owned134c850&& a_owned, Release a_release) :
    data(Owned134c850(static_cast<Owned134c850&&>(a_owned)).Detach()),
    release(a_release)
{
}
