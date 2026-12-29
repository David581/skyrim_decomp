// Source exposure: mixed (the pinned image listing; image RTTI; CrashLogger PDB names; community declarations; the sibling parts of the included NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; the walk is adapted from TerrainTable::ForEach511fd0 (unmapped/support/TerrainTable_511fd0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x511c20 AddOrRemoveLODWater
// CI hash: 0x511c20 ?AddOrRemoveLODWater@@YAXPEAUSub_511630@@PEBQEAE@Z
// Adapted bodies: AddOrRemoveLODWater, HasFinishedEntry, Hold and TerrainHandle511c20, from TerrainTable::ForEach511fd0, HasFinishedEntry, Hold and TerrainHandle511fd0 (unmapped/support/TerrainTable_511fd0.cpp and .h)
// entries, current, expected, index: GUESS(low)
#include "FreeFunction_511c20.h"

// Holds the table as a reader, skips empty and removed slots and entries that are neither loaded nor failed, and
// holds each remaining entry while the water of its chunk is added to the distant water or taken out.
void AddOrRemoveLODWater(Sub_511630* a_objects, std::uint8_t* const* a_visitor)
{
    TerrainTable511c20* const entries = static_cast<TerrainTable511c20*>(a_objects);
    long current = entries->ctrl;
    long expected;
    do {
        expected = current & TerrainTable511c20::kReaderMask;
        // the reader count is shared between threads
        current = _InterlockedCompareExchange(&entries->ctrl, expected + 1, expected);
    } while (current != expected);

    for (std::uint32_t index = 0; index < entries->tableSize; ++index) {
        if (!entries->HasFinishedEntry(index)) {
            continue;
        }
        SetChunkWater511c20(entries->Hold(index), **a_visitor);
    }

    // the reader count is shared between threads
    _InterlockedDecrement(&entries->ctrl);
    _mm_mfence();  // full fence after leaving
}
