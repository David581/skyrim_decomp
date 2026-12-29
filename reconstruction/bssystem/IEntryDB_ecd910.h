// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community headers through EntryDB_246390.h).
// Code origin: original reconstruction from the pinned image listing; the queues are those of the included EntryDB_246390.h, whose NextQueue and PopFront are used as they are.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IEntryDB_ecd910: EXE_RTTI STANDIN; a view of BSResource::IEntryDB on top of the one in IEntryDB_ecdbc0.h
// LoadAllQueues, a_done: GUESS(low)
#pragma once

#include <cstdint>

#include "IEntryDB_ecdbc0.h"

namespace BSResource
{
    // The part of the entry database that loads everything that waits.
    class IEntryDB_ecd910 : public IEntryDB_ecdbc0
    {
    public:
        std::uint32_t LoadAllQueues(NotifyLoadDone_ecdbc0* a_done);  // compared: 0xecd910
    };
}
