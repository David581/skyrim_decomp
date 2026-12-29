// Source exposure: mixed (pinned image listing; community, symbol and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the erase step follows the merged unmapped/support/ScatterMap9b22c0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9b01c0 NameMap9b01c0::RemoveKey
// CI hash: 0x9b01c0 ?RemoveKey@NameMap9b01c0@@QEAAXPEB_K@Z
// Adapted bodies: EraseEntry, inlined into the compared body, takes its steps from ScatterMap9b22c0::Erase (unmapped/support/ScatterMap9b22c0.cpp, this project, CC0-1.0)
#include "NameMap9b01c0_9b01c0.h"

// The first used entry at or after a position, or the end.
inline Entry9b22c0* NameMap9b01c0::NextUsed(Entry9b22c0* a_entry, const Entry9b22c0* a_end)
{
    bool found = false;
    while (!found && a_entry < a_end) {
        if (a_entry->next) {
            found = true;
        } else {
            ++a_entry;
        }
    }
    return a_entry;
}

// The first used entry and the end of the table.
inline Iterator9b22c0 NameMap9b01c0::Begin()
{
    Iterator9b22c0 it = { nullptr, nullptr };
    if (entries) {
        it.entry = entries;
        it.end = entries + capacity;
        it.entry = NextUsed(it.entry, it.end);
    }
    return it;
}

inline Entry9b22c0* NameMap9b01c0::End()
{
    return entries ? entries + capacity : nullptr;
}

// Takes an entry out of its chain; a free entry is left alone. Returns where a walk over the table goes on.
inline Entry9b22c0* NameMap9b01c0::EraseEntry(Entry9b22c0* a_entry)
{
    Entry9b22c0* const next = a_entry->next;
    if (next) {
        Entry9b22c0* removed;
        if (next == sentinel) {
            Entry9b22c0* previous = &entries[HashOf(a_entry->key) & (capacity - 1)];
            if (previous != a_entry) {
                while (previous->next != a_entry) {
                    previous = previous->next;
                }
                previous->next = sentinel;
            }
            removed = a_entry;
            ++a_entry;
        } else {
            a_entry->key = next->key;
            a_entry->value = next->value;
            a_entry->next = next->next;
            removed = next;
            if (removed < a_entry) {
                ++a_entry;
            }
        }
        removed->next = nullptr;
        removed->~Entry9b22c0();
        ++free;
    }
    return a_entry;
}

// Takes the key out of every registry, then erases the entries whose registry has nothing left in it.
void NameMap9b01c0::RemoveKey(const std::uint64_t* a_key)
{
    Iterator9b22c0 it = Begin();
    Entry9b22c0* entry = it.entry;
    Entry9b22c0* last = it.end;
    const Entry9b22c0* const stop = End();
    while (entry != stop) {
        Function9b2430(static_cast<Registry9b2430*>(entry->value.object), *a_key);
        const Registry9b2430* const registry = static_cast<Registry9b2430*>(entry->value.object);
        if (registry->IsEmpty()) {
            entry = NextUsed(EraseEntry(entry), last);
        } else {
            do {
                ++entry;
            } while (entry < last && !entry->next);
        }
    }
}
