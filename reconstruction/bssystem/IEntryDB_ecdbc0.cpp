// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community headers through EntryDB_246390.h).
// Code origin: original reconstruction from the pinned image listing; the queues are those of the included EntryDB_246390.h, whose NextQueue and PopFront are used as they are.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xecdbc0 BSResource::IEntryDB_ecdbc0::FlushNotifies
// CI hash: 0xecdbc0 ?FlushNotifies@IEntryDB_ecdbc0@BSResource@@QEAAXXZ
// Adapted bodies: none
#include "IEntryDB_ecdbc0.h"

// Notifies the objects of the next queue in turn; those that still wait go into the queue after it.
void BSResource::IEntryDB_ecdbc0::FlushNotifies()
{
    DelayedNotifies_ecdbc0 delayed(this);
    VisitQueue(notifies, delayed);
}
