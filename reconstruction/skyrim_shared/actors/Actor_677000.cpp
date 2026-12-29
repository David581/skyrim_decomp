// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x677000 Actor::InitHavok
// CI hash: 0x677000 ?InitHavok@Actor@@UEAAXXZ
// Adapted bodies: none
#include "Actor_677000.h"

#include "../../bscore/AutoMemContext.h"

// Runs Function66ff80 under the actor's lock, or only waits for another thread that holds the lock to finish.
void Actor::InitHavok()
{
    const AutoMemContext context(0x36);
    if (TryEnterCriticalSection(&unk290)) {
        Function66ff80();
    } else {
        EnterCriticalSection(&unk290);
    }
    LeaveCriticalSection(&unk290);
}
