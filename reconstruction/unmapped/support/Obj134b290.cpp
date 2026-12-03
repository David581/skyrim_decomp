// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1309f80 (unmapped/support/Obj1309f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x134b290 Obj134b290::Obj134b290
// CI hash: 0x134b290 ??0Obj134b290@@QEAA@$$QEAVOwned134b290@@P6AXPEAX@Z@Z
#include "Obj134b290.h"

// The pointer moves into a temporary owner that gives it up, so that owner has nothing left to free.
Obj134b290::Obj134b290(Owned134b290&& a_owned, Release a_release) :
    data(Owned134b290(static_cast<Owned134b290&&>(a_owned)).Detach()),
    release(a_release)
{
}
