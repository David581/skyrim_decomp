// Source exposure: mixed (pinned image listing; community, symbol and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the erase step follows the merged unmapped/support/ScatterMap9b22c0.cpp.
// SPDX-License-Identifier: CC0-1.0
// NameMap9b01c0, NameMap9b01c0::RemoveKey, NameMap9b01c0::Begin, NameMap9b01c0::End, NameMap9b01c0::NextUsed, NameMap9b01c0::EraseEntry, a_entry, a_end, a_key, entry, last, stop, it, registry, next, removed, previous, found: GUESS(low) STANDIN
// Registry9b2430, Function9b2430, ScatterMap9b22c0, Entry9b22c0, Iterator9b22c0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_9b2430.h"
#include "ScatterMap9b22c0.h"

// guess: the map from a name to a counted registry.
class NameMap9b01c0 : public ScatterMap9b22c0
{
public:
    // Takes a key out of every registry and drops the registries that are left empty.
    void RemoveKey(const std::uint64_t* a_key);  // compared: 0x9b01c0

private:
    // The first used entry at or after a position, or the end.
    static Entry9b22c0* NextUsed(Entry9b22c0* a_entry, const Entry9b22c0* a_end);

    // The first used entry and the end of the table.
    Iterator9b22c0 Begin();
    // The end of the table, or null without one.
    Entry9b22c0*   End();
    // Takes an entry out of its chain; a free entry is left alone. Returns where a walk over the table goes on.
    Entry9b22c0*   EraseEntry(Entry9b22c0* a_entry);
};
static_assert(sizeof(NameMap9b01c0) == 0x28, "NameMap9b01c0 size");
