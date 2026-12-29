// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f0ce0 Function11f0ce0
// Adapted bodies: none
#include "FreeFunction_11f0ce0.h"

// Writes every id list, using an empty one for missing lists, then every id with its count.
void Function11f0ce0(const Owner_11f0ce0* owner, Writer11f1d90* writer)
{
    const std::uint32_t listCount = owner->lists.size;
    writer->WriteCount(listCount);
    for (std::uint32_t i = 0; i < listCount; ++i) {
        if (owner->lists.data[i]) {
            Function11f1d90(writer, owner->lists.data[i]);
        } else {
            IdArray_11f0ce0 empty;
            const std::uint32_t idCount = empty.size;
            writer->WriteCount(idCount);
            for (std::uint32_t j = 0; j < idCount; ++j) {
                const std::uint32_t* item = empty.data[j];
                std::uint32_t        id = 0;
                if (item) {
                    id = *item;
                }
                writer->WriteId(id);
            }
        }
    }

    writer->WriteCount(owner->ids.Size());
    for (IdIterator_11f0ce0 it = owner->ids.Begin(); it != owner->ids.End(); it.Next()) {
        const std::uint32_t* item = nullptr;
        std::uint32_t        count = 0;
        if (it.entry) {
            item = it.entry->id;
            count = it.entry->count;
        }
        std::uint32_t id = 0;
        if (item) {
            id = *item;
        }
        writer->WriteId(id);
        writer->WriteCount(count);
    }
}
