// Source exposure: mixed (CommonLibSSE-NG declarations and sibling bodies via the included bscore headers; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1210b40 Function1210b40
// Adapted bodies: none
#include "FreeFunction_1210b40.h"

// Under the lock, appends an entry for the id unless one is present; returns whether the id was new.
bool Function1210b40(Owner_1210b40& a_owner, std::int32_t a_id, const Target_1210b40& a_target, void* a_context)
{
    BSSpinLockGuard guard(a_owner.lock);
    const bool added = a_owner.table.Find(a_id) == BSTArrayBase::kNoIndex;
    if (added) {
        a_owner.table.entries.Add(Entry_1210b40(a_id, a_target, a_context));
    }
    return added;
}
