// Near miss: 73.28% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156ea0 ExtraDataList::RemoveExtraDataUnsafe
// Adapted bodies: none
#include "include/156ea0/ExtraDataList_156ea0.h"

// Clears the type's presence bit and invalidates every thread's cache.
inline void ExtraDataList::MarkType(std::uint32_t type, bool cleared)
{
    _extraData.MarkType(type, cleared);
    ++g_extraCacheGeneration156ea0;
    ++t_cacheGeneration_tls_0x10;
}

// Unlinks an entry without taking the list's lock, drops its type from this thread's cache and
// either deletes it or detaches it for the caller.
void ExtraDataList::RemoveExtraDataUnsafe(BSExtraData* removed, bool destroy)
{
    if (!removed) {
        return;
    }
    AutoMemContext context(0x61);
    const ExtraDataType type = removed->GetType();
    BSExtraData* previous = nullptr;
    if (_extraData.presence && _extraData.presence->HasType(static_cast<std::uint32_t>(type))) {
        for (BSExtraData* entry = _extraData.head; entry && entry->GetType() != type; entry = entry->next) {
            previous = entry;
        }
    }
    if (previous) {
        previous->next = removed->next;
    } else {
        _extraData.head = removed->next;
    }
    ++g_extraCacheGeneration156ea0;
    ++t_cacheGeneration_tls_0x10;
    if (this == t_cacheOwner_tls_0x18 && static_cast<std::uint32_t>(type) <= 0xB5) {
        t_cacheSlots_tls_0x20[static_cast<std::int32_t>(type)] = nullptr;
    }
    if (destroy) {
        delete removed;
    } else {
        removed->next = nullptr;
    }
    MarkType(static_cast<std::uint32_t>(type), true);
}
