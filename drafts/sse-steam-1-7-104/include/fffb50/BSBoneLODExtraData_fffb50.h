// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSBoneLODExtraData: EXE_RTTI
// BSBoneLODExtraData::LODEntry, LODEntry::distance, LODEntry::boneCount, LODEntry::bones, LODEntry::CompareTo, BSBoneLODExtraData::SortedLODArray, SortedLODArray::entries, SortedLODArray::capacity, SortedLODArray::count, SortedLODArray::padding, SortedLODArray::FindSlot, BSBoneLODExtraData::header, BSBoneLODExtraData::levels: GUESS(low); the array type that owns the search is not known
#pragma once

#include <cstdint>

class BSBoneLODExtraData
{
public:
    // One level: the distance that keys the sorted order, followed by its data.
    struct LODEntry
    {
        // Orders two levels by distance: negative, zero or positive.
        std::int32_t CompareTo(const LODEntry& other) const
        {
            if (other.distance > distance) {
                return -1;
            }
            if (other.distance < distance) {
                return 1;
            }
            return 0;
        }

        // 00
        std::uint32_t distance;
        // 04
        std::uint32_t boneCount;
        // 08
        void* bones;
    };

    // Levels kept sorted by distance.
    struct SortedLODArray
    {
        // Binary search for wanted: returns the matching index and sets matched, or returns the index where it would be inserted.
        std::uint32_t FindSlot(const LODEntry& wanted, std::uint32_t hint, bool& matched) const;

        // 00
        LODEntry* entries;
        // 08
        std::uint32_t capacity;
        // 0C
        std::uint32_t padding;
        // 10
        std::uint32_t count;
    };

    virtual ~BSBoneLODExtraData();

    // 08, the extra-data base this search does not touch
    std::uint8_t header[0x10];
    // 18
    SortedLODArray levels;
};
