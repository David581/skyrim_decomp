// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6aca00 Actor::ClearExtraArrows
// CI hash: 0x6aca00 ?ClearExtraArrows@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_6aca00.h"

void Actor::ClearExtraArrows()
{
    ArrowStore* store = &extraArrows;
    WriteLockGuard guard(&store->lock);
    store->Function157020(0x98);
}
