// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// ScatterTableIterator_9ba710, current, a_current: GUESS(low); a position in the block of a chained hash table
#pragma once

// A position in the block of entries.
template <class Entry>
class ScatterTableIterator_9ba710
{
public:
    explicit ScatterTableIterator_9ba710(Entry* a_current) : current(a_current) {}

    Entry* operator->() const { return current; }

    // Moves to the next entry.
    ScatterTableIterator_9ba710& operator++()
    {
        ++current;
        return *this;
    }

private:
    Entry* current;  // 00
};
