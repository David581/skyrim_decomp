// Near miss: 97.28% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17e840 ExtraDataList::GetByType
// Adapted bodies: none
#include "include/17e840/ExtraDataList_17e840.h"

#include <cstring>

// Returns this thread's cached entry for the type, or null; a stale cache is cleared first.
inline BSExtraData* ExtraDataList::GetCached(ExtraDataType type) const
{
    BSExtraData* cached = nullptr;
    if (this == t_cacheOwner_tls_0x18) {
        if (t_cacheGeneration_tls_0x10 != g_extraCacheGeneration17e840) {
            t_cacheOwner_tls_0x18 = nullptr;
            std::memset(t_cacheSlots_tls_0x20, 0, sizeof(t_cacheSlots_tls_0x20));
            t_cacheGeneration_tls_0x10 = g_extraCacheGeneration17e840;
        }
        if (static_cast<std::uint32_t>(type) <= 0xB5) {
            cached = t_cacheSlots_tls_0x20[static_cast<std::int32_t>(type)];
        }
    }
    return cached;
}

// Looks the type up in this thread's cache first and walks the list on a miss; the caller holds the lock.
inline BSExtraData* ExtraDataList::GetByTypeImpl(ExtraDataType type) const
{
    BSExtraData* found = GetCached(type);
    if (!found) {
        for (BSExtraData* entry = _extraData.head; entry; entry = entry->next) {
            if (entry->GetType() == type) {
                if (this != t_cacheOwner_tls_0x18) {
                    std::memset(t_cacheSlots_tls_0x20, 0, sizeof(t_cacheSlots_tls_0x20));
                    t_cacheOwner_tls_0x18 = this;
                }
                t_cacheSlots_tls_0x20[static_cast<std::uint32_t>(entry->GetType())] = entry;
                found = entry;
                break;
            }
        }
    }
    return found;
}

// Finds the entry of one type without taking the list's lock.
inline BSExtraData* ExtraDataList::GetExtraDataUnsafe(ExtraDataType type) const
{
    if (!_extraData.presence || !_extraData.presence->HasType(static_cast<std::uint32_t>(type))) {
        return nullptr;
    }
    return GetByTypeImpl(type);
}

// Finds the entry of one type under the read lock.
BSExtraData* ExtraDataList::GetByType(ExtraDataType type) const
{
    BSReadLockGuard guard(_lock);
    return GetExtraDataUnsafe(type);
}
