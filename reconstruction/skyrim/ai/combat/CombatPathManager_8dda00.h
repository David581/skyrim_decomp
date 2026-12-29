// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol map: the 2013 linker map; the public Fallout 4 sibling decompilation through bscore/BSTHashMap4b6800.h).
// Code origin: written from the pinned image listing; the table is that of the merged bscore/BSTHashMap4b6800.h, the counted objects those of unmapped/support/MapValue_8dd840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathManager, CombatPathManager::QueuedPathData: SYMBOLS(tesv-2013-map); as in the merged unmapped/support/ScatterTable8dd5f0.h
// CombatPathManager::QueuedPathData::first, CombatPathManager::QueuedPathData::second, CombatPathManager::QueuedPathData::third: GUESS(low); as in MapValue of unmapped/support/MapValue_8dd840.h
// QueuedPathTable, QueuedPathTable::Find, a_key, a_value, hash, entry, found: GUESS(low)
// BSTScatterTable4b6800, HashKey, BSTSmartPointer, Counted8dd840, CountedPolymorphic8dd840, Shared11d7300: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../../bscore/BSTHashMap4b6800.h"
#include "../../../unmapped/support/MapValue_8dd840.h"

// Partial view: only what the manager keeps for one path.
class CombatPathManager
{
public:
    // Three shared objects. The merged MapValue is the same data with an assignment that is called; here it runs inline.
    struct QueuedPathData
    {
        BSTSmartPointer<Counted8dd840>            first;   // 00
        BSTSmartPointer<CountedPolymorphic8dd840> second;  // 08
        BSTSmartPointer<Shared11d7300>            third;   // 10
    };
    static_assert(sizeof(QueuedPathData) == 0x18, "QueuedPathData size");
};

// The table from a path to what is kept for it. The key is the address of the path, as a number.
class QueuedPathTable : public BSTScatterTable4b6800<std::uint64_t, CombatPathManager::QueuedPathData>
{
public:
    // Shares what is kept for a key with the caller; tells whether the key is there. The walk ends by its flag, unlike the one of Lookup.
    bool Find(const std::uint64_t& a_key, CombatPathManager::QueuedPathData& a_value) const;  // compared: 0x8dda00
};
static_assert(sizeof(QueuedPathTable::Entry) == 0x28, "QueuedPathTable::Entry size");
