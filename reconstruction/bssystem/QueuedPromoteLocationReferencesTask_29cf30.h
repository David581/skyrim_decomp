// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// QueuedPromoteLocationReferencesTask, entries, LocationRefEntry, unk00, unk04, unk08, Function29cf30: GUESS(low)
#pragma once

#include <cstdint>

struct LocationRefEntry
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(LocationRefEntry) == 0x0C, "LocationRefEntry size");

class QueuedPromoteLocationReferencesTask
{
public:
    LocationRefEntry* entries;  // 00

    void Function29cf30(std::uint32_t a_index, std::uint32_t a_count);
};
