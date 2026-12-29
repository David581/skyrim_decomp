// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community headers through EntryDB_246390.h).
// Code origin: original reconstruction from the pinned image listing; the queues are those of the included EntryDB_246390.h, whose NextQueue and PopFront are used as they are.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xecd910 BSResource::IEntryDB_ecd910::LoadAllQueues
// CI hash: 0xecd910 ?LoadAllQueues@IEntryDB_ecd910@BSResource@@QEAAIPEAVNotifyLoadDone_ecdbc0@2@@Z
// Adapted bodies: none
#include "IEntryDB_ecd910.h"

// Loads the entries of all eight queues, notifies the waiting objects after each, and returns the number loaded.
std::uint32_t BSResource::IEntryDB_ecd910::LoadAllQueues(NotifyLoadDone_ecdbc0* a_done)
{
    std::uint32_t loaded = 0;
    for (std::uint32_t remaining = 8; remaining-- > 0;) {
        loaded += LoadFromOneQueue(a_done);
        DelayedNotifies_ecdbc0 delayed(this);
        VisitQueue(notifies, delayed);
    }
    return loaded;
}
