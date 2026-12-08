// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); named for BSTArray there, called here on the size word
// ScrapArray5d9440, ScrapArray5d9440::RemoveSwapLast, ScrapArray5d9440::RemoveAll, ScrapHeap, BSTArrayBase, kArrayContext, heap, items, allotted, used, unk14: GUESS(low)
// Adapted bodies: AutoMemContext comes from the shared reconstruction/bscore/AutoMemContext.h, whose header cites its sibling source (CC0-1.0).
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

class ScrapHeap;

class BSTArrayBase
{
public:
    // Moves slotCount slots from position from to position to; the slots are slotBytes wide.
    void RemoveElements(void* slots, std::uint32_t to, std::uint32_t from, std::uint32_t slotCount, std::uint32_t slotBytes);

    std::uint32_t used;
};

// A scratch-heap array of 4-byte handles; the owning class is not established.
class ScrapArray5d9440
{
public:
    // The allocation context the array's edits run under.
    static constexpr std::uint32_t kArrayContext = 0x5F;

    // Removes one slot by moving the last slot into it.
    void RemoveSwapLast(std::uint32_t index)
    {
        AutoMemContext context(kArrayContext);
        const std::uint32_t tail = used.used - index - 1;
        const std::uint32_t moved = tail < 1 ? tail : 1;
        used.RemoveElements(items, index, used.used - moved, moved, sizeof(std::uint32_t));
        --used.used;
    }

    // Empties the array one slot at a time.
    void RemoveAll();

    ScrapHeap*     heap;
    // 08
    std::uint32_t* items;
    std::uint32_t  allotted;
    std::uint32_t  unk14;
    // 18
    BSTArrayBase   used;
};
