// Near miss: 66.98% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x157020 ExtraDataList::RemoveExtraDataByTypeUnsafe
// Adapted bodies: none
#include "include/157020/ExtraDataList_157020.h"

// Unlinks and deletes the entry of one type without taking the list's lock, drops it from this
// thread's cache, invalidates every other thread's cache and clears the type's presence bit.
void ExtraDataList::RemoveExtraDataByTypeUnsafe(ExtraDataType type)
{
    if (!_extraData.presence || !_extraData.presence->HasType(static_cast<std::uint32_t>(type))) {
        return;
    }
    AutoMemContext context(0x61);
    BSExtraData* previous = nullptr;
    for (BSExtraData* entry = _extraData.head; entry; entry = entry->next) {
        if (entry->GetType() == type) {
            if (previous) {
                previous->next = entry->next;
            } else {
                _extraData.head = entry->next;
            }
            ++g_extraCacheGeneration157020;
            ++t_cacheGeneration_tls_0x10;
            if (this == t_cacheOwner_tls_0x18 && static_cast<std::uint32_t>(type) <= 0xB5) {
                t_cacheSlots_tls_0x20[static_cast<std::int32_t>(type)] = nullptr;
            }
            delete entry;
            break;
        }
        previous = entry;
    }
    _extraData.MarkType(static_cast<std::uint32_t>(type), true);
}
