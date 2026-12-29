// Source exposure: mixed (community headers; the pinned image listing). Code origin: original reconstruction from the pinned image listing, over the included merged tables and arrays.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12119d0 Function12119d0
// Adapted bodies: none
#include "FreeFunction_12119d0.h"

// Sends one event for each id listed under the key, then deletes the list and removes the key.
void Function12119d0(Owner_12119d0* a_owner, const void* a_key, bool a_flag)
{
    if (a_key) {
        Event_12120f0 event;
        Traits_12119d0::EntryType* const found = FindEntry_12119d0(a_owner->lists, a_key);
        if (found) {
            if (BSTArray<std::uint32_t, BSTArrayHeapAllocator>* const ids = found->Value) {
                event.flag = a_flag;
                for (std::uint32_t i = 0; i < ids->iSize; ++i) {
                    event.id = (*ids)[i];
                    a_owner->source.SendEvent(&event);
                }
                delete ids;
            }
            a_owner->lists.ConditionalRemoveAt(BSTScatterTable<Traits_12119d0>::HashOf(a_key), a_key, RemoveAlways_12119d0());
        }
    }
}
