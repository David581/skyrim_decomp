// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadHeapbeba00, Loadbeba00, RecordHolderbeba00, ArraySizebeba00: GUESS(low) STANDIN; the heap of the merged unit LoadQueue_bebaf0.h with the steps that take an entry out; that unit declares only the one that puts an entry in
// Pop, RemoveTop, DestroyItems, SiftDown, SwapItems, RemoveItems, record, priority, holder, items, capacity, count, unk0C, a_load, a_other, a_index, a_items, a_first, a_second, a_buffer, a_itemSize, a_start, a_oldEnd, a_newEnd, a_count, item, buffer: GUESS(low)
// Recordbebc80, Functionbebc80: from FreeFunction_bebc80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "FreeFunction_bebc80.h"

// Holds one reference to a record.
class RecordHolderbeba00
{
public:
    ~RecordHolderbeba00() { Functionbebc80(record); }

    RecordHolderbeba00& operator=(const RecordHolderbeba00& a_other)
    {
        Recordbebc80* const other = a_other.record;
        Recordbebc80* const held = record;
        if (other != held) {
            if (other) {
                // Interlocked, as the step that gives a reference back is.
                _InterlockedIncrement(&other->refCount);
            }
            record = other;
            Functionbebc80(held);
        }
        return *this;
    }

    Recordbebc80* record;  // 00
};

// A record that waits in the heap with a number that orders it.
struct Loadbeba00
{
    std::uint32_t      priority;  // 00
    RecordHolderbeba00 holder;    // 08
};
static_assert(sizeof(Loadbeba00) == 0x10, "Loadbeba00 size");

// How many entries an array holds, with the steps that move them.
class ArraySizebeba00
{
public:
    void RemoveItems(void* a_items, std::uint32_t a_start, std::uint32_t a_oldEnd, std::uint32_t a_newEnd, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t count;  // 00
};

void SwapItems(void* a_first, void* a_second, void* a_buffer, std::uint32_t a_itemSize);  // callee at 0xce0f40

// The waiting records, with the highest number first.
class LoadHeapbeba00
{
public:
    // Takes the first entry out and hands it over. Returns false when there is none.
    bool Pop(Loadbeba00& a_load);  // compared: 0xbeba00

    Loadbeba00*     items;     // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    ArraySizebeba00 size;      // 10

private:
    std::uint32_t SiftDown(std::uint32_t a_index);  // callee at 0xbeb790

    // Ends the life of a_count entries from a_start on.
    void DestroyItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        Loadbeba00* item = items + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            item->~Loadbeba00();
        }
    }

    // Drops the first entry and restores the order of the others. Returns false when there is none.
    bool RemoveTop()
    {
        // NOTE: original tests for an empty heap again, although Pop has already returned in that case.
        if (size.count == 0) {
            return false;
        }
        if (size.count == 1) {
            DestroyItems(0, 1);
            size.RemoveItems(items, 0, size.count, 0, sizeof(Loadbeba00));
            --size.count;
        } else {
            std::uint64_t buffer[sizeof(Loadbeba00) / sizeof(std::uint64_t)];
            SwapItems(&items[0], &items[size.count - 1], buffer, sizeof(Loadbeba00));
            DestroyItems(size.count - 1, 1);
            size.count = size.count - 1;
            SiftDown(0);
        }
        return true;
    }
};
static_assert(sizeof(LoadHeapbeba00) == 0x18, "LoadHeapbeba00 size");
static_assert(offsetof(LoadHeapbeba00, size) == 0x10, "LoadHeapbeba00::size offset");
