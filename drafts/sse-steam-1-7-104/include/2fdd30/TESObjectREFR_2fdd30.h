// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI
// BSTArrayBase, LOADED_REF_DATA, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// TickExpiringEntries, ExpiringEntry2fdd30, remaining, EntryList2fdd30, capacity, heap, single, count, Data, Begin, Stop, EraseAt, unkNN, slot, entry: GUESS(low)
// destination, source, moved, stride, g_frameSeconds3275608: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Seconds of the current frame.
extern float g_frameSeconds3275608;

struct ExpiringEntry2fdd30
{
    // 00
    std::uint64_t unk00;
    // 08
    float remaining;
    // 0C
    std::uint32_t unk0C;
};
static_assert(sizeof(ExpiringEntry2fdd30) == 0x10, "entry size");

class BSTArrayBase
{
public:
    void RemoveElements(void* items, std::uint32_t destination, std::uint32_t source, std::uint32_t moved, std::uint32_t stride);

    // 00
    std::uint32_t count;
};

// A pointer array that keeps one element in place and moves to the heap when it grows.
struct EntryList2fdd30
{
    using Iterator = ExpiringEntry2fdd30**;

    ExpiringEntry2fdd30** Data() { return capacity < 0 ? &single : heap; }
    Iterator              Begin() { return items.count ? Data() : nullptr; }
    Iterator              Stop() { return items.count == 0 ? nullptr : Data() + items.count; }

    // Removes one element and returns the position that now holds the next one.
    Iterator EraseAt(Iterator slot)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(slot - Data());
        if (items.count == 1) {
            if (Data()) {
                items.count = 0;
            }
        } else {
            const std::uint32_t moved = items.count - index - 1;
            items.RemoveElements(Data(), index, index + 1, moved, sizeof(ExpiringEntry2fdd30*));
            --items.count;
        }
        return items.count == 0 ? nullptr : Data() + index;
    }

    // 00 (negative while the element sits in the in-place slot)
    std::int32_t capacity;
    // 08
    union
    {
        ExpiringEntry2fdd30** heap;
        ExpiringEntry2fdd30*  single;
    };
    // 10
    BSTArrayBase items;
};
static_assert(offsetof(EntryList2fdd30, items) == 0x10, "count offset");

struct LOADED_REF_DATA
{
    // 00
    EntryList2fdd30 entries;
};

class TESObjectREFR
{
public:
    void TickExpiringEntries();

    // 00
    std::uint8_t unk00[0x68];
    // 68
    LOADED_REF_DATA* loadedData;
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data offset");
