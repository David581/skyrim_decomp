// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfc8490 BSQueuedResourceCollectionBase::Unk_09
// Adapted bodies: none
#include "BSQueuedResourceCollectionBase_fc8490.h"

// Hands the collection on while entries are pending; otherwise marks it finished.
void BSQueuedResourceCollectionBase::Unk_09()
{
    Unk_0E();
    if (pendingCount) {
        IncRef();
        Unk_0F();
        return gQueuedResourceSink->Submit(this);
    }
    SetState(kFinished);
}
