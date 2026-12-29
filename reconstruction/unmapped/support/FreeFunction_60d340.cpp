// Source exposure: mixed (CommonLibSSE-NG array and string layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; container layouts follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x60d340 Function60d340
// Adapted bodies: none
#include "FreeFunction_60d340.h"

// Submits and drops the queued item of every listed entry, then updates the job.
void Function60d340(Owner_60d340* a_self, std::uint32_t a_type, void*, EntryList_60d340* a_entries)
{
    if (a_type == 0) {
        for (std::uint32_t i = 0; i < a_entries->size; ++i) {
            const Entry_60d340& entry = a_entries->data[i];
            const Item_60d340* item = a_self->job->Find(entry.key);
            if (item != nullptr) {
                a_self->job->Submit(item->name.data, entry.info, entry.tag, entry.value.get(), false);
                a_self->job->items.Remove(item->key);
            }
        }
    }
    a_self->job->Update();
}
