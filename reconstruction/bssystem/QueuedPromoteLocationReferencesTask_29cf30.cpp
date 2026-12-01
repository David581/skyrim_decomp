// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x29cf30 QueuedPromoteLocationReferencesTask::Function29cf30
// Adapted bodies: none
#include "QueuedPromoteLocationReferencesTask_29cf30.h"

// Resets a_count consecutive entries, starting at a_index, to a zero key and a 0x7FFF7FFF pair.
// The owner class is not confirmed; the file's class is kept because no other owner is evidenced.
void QueuedPromoteLocationReferencesTask::Function29cf30(std::uint32_t a_index, std::uint32_t a_count)
{
    LocationRefEntry* entry = &entries[a_index];
    if (a_count == 0) {
        return;
    }
    std::uint64_t remaining = a_count;
    do {
        entry->unk00 = 0;
        entry->unk04 = 0;
        entry->unk08 = 0x7FFF7FFF;
        ++entry;
    } while (--remaining != 0);
}
