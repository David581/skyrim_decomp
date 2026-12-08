// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeb13a0 BSFixedString::AssignPooled
// Adapted bodies: none
#include "BSFixedString_eb13a0.h"

// Points the string at the pooled copy of the given text (or at nothing for empty text), then
// releases the old pooled text. Returns the value the lookup reports through its third output.
std::uint64_t BSFixedString::AssignPooled(const char* chars, std::uint64_t flags)
{
    PooledEntryeb13a0* entry = nullptr;
    std::uint64_t found = 0;
    const char* old = text;
    if (chars && *chars) {
        std::uint32_t hash;
        void* bucket;
        const std::uint32_t length = FindPooledTexteb2950(&hash, &bucket, &found, chars, flags);
        PooledEntryeb13a0* created = nullptr;
        if (length) {
            InsertPooledTexteb2bb0(&entry, bucket, hash, length);
            created = entry;
        }
        // NOTE: original takes the characters from the entry without testing it, so a zero result
        // from the lookup would leave text pointing just past a null entry. The text is non-empty
        // here, so presumably the lookup never returns zero (a guess).
        text = created->Chars();
    } else {
        text = nullptr;
    }
    const std::uint64_t result = found;
    BSStringPool::Release(&old);
    return result;
}
