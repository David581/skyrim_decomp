// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original implementations based on the pinned game build, with the cited declarations. Stamped as a twin of matched 0xcf3250 (thirdparty/scaleform/GRefCountImpl): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe2b2b0 Ownere2b2b0::Functione2b2b0
// CI hash: 0xe2b2b0 ?Functione2b2b0@Ownere2b2b0@@QEAAXXZ
#include "Ownere2b2b0.h"

// guess: same code shape as matched 0xcf3250 with other constants or member offsets; its role here is not established.
void Ownere2b2b0::Functione2b2b0()
{
    // The last owner to release the object destroys it; the count is shared across threads.
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1) == 1) {
        delete this;
    }
}
