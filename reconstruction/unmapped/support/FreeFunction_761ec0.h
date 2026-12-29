// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing; the queue has the layout of the community small array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SampleQueue_761ec0, ArrayBase_761ec0, capacity, local, heap, inlined, array, size, Data, Clear, Erase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); after BSTSmallArray
// Function761ec0, Sample_761ec0, value, time, MoveItems, g_newerSeconds_20a7418, g_olderSeconds_20a73d0, GetTickCount_17c8438, Round_761ec0, tail, a_queue, a_data, a_to, a_from, a_count, a_itemSize, a_index: GUESS(low)
// Adapted bodies: SampleQueue_761ec0::Data and Clear follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 and :518 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

struct Sample_761ec0
{
    float         value;  // 00
    std::uint64_t time;   // 08
};
static_assert(sizeof(Sample_761ec0) == 0x10, "Sample_761ec0 size");

struct ArrayBase_761ec0
{
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980, declared only

    std::uint32_t size;  // 00
};

// A queue of samples with room for two inside the object.
struct SampleQueue_761ec0
{
    Sample_761ec0* Data()
    {
        if (local) {
            return reinterpret_cast<Sample_761ec0*>(inlined);
        }
        return heap;
    }

    void Clear()
    {
        if (Data()) {
            array.size = 0;
        }
    }

    // Removes a run of samples and closes the gap.
    void Erase(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == array.size) {
            Clear();
        } else {
            const std::uint32_t tail = array.size - a_index - a_count;
            array.MoveItems(Data(), a_index, a_index + a_count, tail, sizeof(Sample_761ec0));
            array.size -= a_count;
        }
    }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00
    union
    {
        Sample_761ec0* heap;
        std::uint8_t   inlined[2 * sizeof(Sample_761ec0)];
    };                       // 08
    ArrayBase_761ec0 array;  // 28
};
static_assert(offsetof(SampleQueue_761ec0, array) == 0x28, "SampleQueue_761ec0::array offset");

extern float g_newerSeconds_20a7418;
extern float g_olderSeconds_20a73d0;

// The image's import slot for KERNEL32 GetTickCount.
extern unsigned long (*GetTickCount_17c8438)();  // external: 0x17c8438

// Takes samples off the front until a recent one gives a value away from zero.
float Function761ec0(SampleQueue_761ec0* a_queue);  // compared: 0x761ec0
