// Source exposure: mixed (the pinned image listing and community declarations through hkArray.h).
// Code origin: original from the pinned image listing with the project's copy loop adapted from bshavok/hkbStateMachine_af82d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BlockTracker_abd440, unk00, blocks, FindBlock_abce30, BlockTracker_abd440::Remove: GUESS(low) STANDIN; the lookup checks the start address before removal.
// RemovalResult_abd440, removed, a_start, a_tracker, block, RemoveAt, a_index, a_blocks: GUESS(low); the result records whether a block was found.
// CopyWords, a_to, a_from, a_bytes, offset, i: GUESS(low); the array compacts in whole words.
#pragma once

#include "bshavok/AllocationTable_abd7b0.h"
#include "bshavok/hkArray.h"
#include <cstring>

struct RemovalResult_abd440
{
    bool removed;
};

struct BlockTracker_abd440
{
    RemovalResult_abd440 Remove(const void* a_start);

    // Copy whole words forward so that a lower destination can overlap the source.
    static void CopyWords(unsigned char* a_to, const unsigned char* a_from, std::int32_t a_bytes)
    {
        for (std::int32_t i = 0, offset = 0; offset < a_bytes; ++i, offset += sizeof(std::uint64_t)) {
            std::memcpy(a_to + i * sizeof(std::uint64_t),
                a_from + i * sizeof(std::uint64_t), sizeof(std::uint64_t));
        }
    }

    // Shift all following records down in machine words.
    static void RemoveAt(hkArray<Allocation>& a_blocks, std::int32_t a_index)
    {
        --a_blocks._size;
        CopyWords(reinterpret_cast<unsigned char*>(a_blocks._data + a_index),
            reinterpret_cast<const unsigned char*>(a_blocks._data + a_index + 1),
            (a_blocks._size - a_index) * static_cast<std::int32_t>(sizeof(Allocation)));
    }

    std::uint64_t       unk00[2];  // 00
    hkArray<Allocation> blocks;    // 10
};

const Allocation* FindBlock_abce30(const BlockTracker_abd440* a_tracker, const void* a_start);
static_assert(sizeof(Allocation) == 0x18, "Allocation stride");
