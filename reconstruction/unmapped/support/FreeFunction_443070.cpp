// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x443070 Function443070
// Adapted bodies: none
#include "FreeFunction_443070.h"

// Dispatches to the table entry at index when within range and non-null.
void Function443070(void* ctx, std::int32_t index)
{
    if (static_cast<std::uint32_t>(index) <= 0xA3u) {
        Entry443070* entry = g_table443070->entries[index];
        if (entry != nullptr) {
            Dispatch443070(&entry->unk30, ctx, 0, 0x43534544u);
        }
    }
}
