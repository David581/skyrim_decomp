// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc31960 Functionc31960
// CI hash: 0xc31960 ?Functionc31960@@YAXPEAXPEAUEntryc31960@@0PEAUQueryc31960@@000@Z
// Adapted bodies: none.
#include "FreeFunction_c31960.h"

// Walks the items of an entry with a request made from the arguments, unless the entry is marked to be skipped.
void Functionc31960(void*, Entryc31960* a_entry, void* a_subject, Queryc31960* a_query, void* a_first, void* a_second, void* a_third)
{
    if (!(a_entry->flags & Entryc31960::kSkip)) {
        void* result = a_query->target->Get();
        Requestc31960 request;
        request.first = a_first;
        request.second = a_second;
        request.third = a_third;
        request.subject = a_subject;
        request.query = a_query;
        request.result = result;
        Objc9cbb0::Functionc9cbb0(a_entry->items, &request);
    }
}
