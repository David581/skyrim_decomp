// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the search follows List_d5f4c0 of the merged unmapped/support/FreeFunction_d5f4c0.h (0xd5f4c0); the rest is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd5ce20 TimelineTag_d5ce20::AddToSnapshot
// CI hash: 0xd5ce20 ?AddToSnapshot@TimelineTag_d5ce20@@QEAAXPEAUTimelineSnapshot_d5ce20@@I@Z
// Adapted bodies: TimelineSnapshot_d5ce20::UpperBound and FindEntry, in the header, from List_d5f4c0 (reconstruction/unmapped/support/FreeFunction_d5f4c0.h)
#include "TimelineTag_d5ce20.h"

// Enters the tag for its depth: it takes over the entry of that depth, or gets a new one when there is none or when the
// old one has to stay.
void TimelineTag_d5ce20::AddToSnapshot(TimelineSnapshot_d5ce20* a_snapshot, std::uint32_t a_frame)
{
    TraceTag(g_tag_d5f4c0);

    const std::uint16_t   depth = Functiond483a0();
    SnapshotEntry_d5ce20* entry = a_snapshot->FindEntry(depth);
    if (!entry || entry->KeepsOld()) {
        entry = a_snapshot->CreateEntry(depth);
        entry->state60 = 0;
    }
    entry->SetTags(this);
    entry->frame = a_frame;
    entry->flags61 |= EntryFlags_d5ce20::kHasTags;
}
