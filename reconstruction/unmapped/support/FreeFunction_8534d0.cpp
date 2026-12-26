// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: WriteLockGuard_8534d0 follows BSWriteLockGuard in bscore/BSReadWriteLock.h (after CommonLibSSE-NG, MIT).
// 0x8534d0 Function8534d0
#include "FreeFunction_8534d0.h"

// Clears the given bit in the flags stored for the source, if it is set, while holding the write lock.
void Function8534d0(FlagOwner_8534d0* a_owner, HandleSource_8534d0* a_source, const std::uint32_t& a_bit)
{
    WriteLockGuard_8534d0 guard(a_owner->lock18);
    Handle_8534d0 handle;
    GetHandle_8534d0(handle, a_source);
    const FlagEntry_8534d0* entry = a_owner->state20->map08.Find(handle);
    if (!entry) {
        return;
    }
    const std::uint64_t oldFlags = entry->flags;
    const std::uint64_t mask = 1ull << a_bit;
    if ((oldFlags & mask) != 0) {
        const std::uint64_t newFlags = oldFlags & ~mask;
        PreviousValue_8534d0 previous;
        a_owner->state20->map08.SetAt(handle, newFlags, previous);
    }
}
