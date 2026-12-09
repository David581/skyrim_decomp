// Source exposure: mixed (the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenAnimationData: EXE_RTTI
// BSFaceGenAnimationData::ClearSharedEntries, FaceGenEntry423cc0, EntryArray423cc0, Deallocate, Free, items, capacity, count, unk0C, unk14, g_faceGenEntries31e1128, entry: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// An owned entry deleted through its virtual destructor.
class FaceGenEntry423cc0
{
public:
    virtual ~FaceGenEntry423cc0();
};

// A heap array of owned entry pointers.
class EntryArray423cc0
{
public:
    FaceGenEntry423cc0** begin() { return items; }
    FaceGenEntry423cc0** end() { return items + count; }

    void Deallocate();

    // Releases the storage and forgets the entries.
    void Free()
    {
        if (items) {
            Deallocate();
            count = 0;
        }
    }

    FaceGenEntry423cc0** items;
    std::uint32_t        capacity;
    std::uint32_t        unk0C;
    std::uint32_t        count;
    std::uint32_t        unk14;
};
static_assert(offsetof(EntryArray423cc0, count) == 0x10, "the count follows the storage pointer and capacity");

extern EntryArray423cc0 g_faceGenEntries31e1128;

class BSFaceGenAnimationData
{
public:
    // Deletes every shared entry and frees the array.
    static void ClearSharedEntries();  // compared: 0x423cc0
};
