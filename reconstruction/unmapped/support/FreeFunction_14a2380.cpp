// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14a2380 Function14a2380
// Adapted bodies: none
#include "FreeFunction_14a2380.h"

#include <cstring>

// guess: clears the payload region, tags the entry with its own marker and stores the given value, returning the entry.
Entry14a2380* Function14a2380(Entry14a2380* a_entry, std::uint32_t a_value)
{
    memset(&a_entry->unk04, 0, sizeof a_entry->unk04);
    a_entry->unk00 = 7;
    a_entry->unk04lo = a_value;
    return a_entry;
}
