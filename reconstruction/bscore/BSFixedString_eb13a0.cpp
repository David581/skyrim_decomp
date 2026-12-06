// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeb13a0 BSFixedString::AssignPooled
// Adapted bodies: none
#include "BSFixedString_eb13a0.h"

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
        text = created->Chars();
    } else {
        text = nullptr;
    }
    const std::uint64_t result = found;
    BSStringPool::Release(&old);
    return result;
}
