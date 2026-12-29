// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadBuffer_edba70, Block, next, flags, unk0C, kFree, Free, begin, tail, end, head, lock, unk00, g_readBuffer_edba70, a_data, block, done: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"

// guess: a ring of memory whose blocks are used and given back in turn. The merged Objedbb00 reads two of its addresses.
class ReadBuffer_edba70
{
public:
    // What precedes the data of a block.
    struct Block
    {
        static constexpr std::uint64_t kFree = 0x80000000;

        Block*        next;   // 00
        std::uint64_t flags;  // 08
    };

    static void Free(void* a_data);  // compared: 0xedba70

    std::uint64_t unk00;  // 00
    Block*        begin;  // 08
    Block*        tail;   // 10
    Block*        end;    // 18
    Block*        head;   // 20
    BSSpinLock    lock;   // 28
};
static_assert(offsetof(ReadBuffer_edba70, lock) == 0x28, "lock offset");
static_assert(sizeof(ReadBuffer_edba70::Block) == 0x10, "Block size");

extern ReadBuffer_edba70* g_readBuffer_edba70;  // external: 0x331c418
