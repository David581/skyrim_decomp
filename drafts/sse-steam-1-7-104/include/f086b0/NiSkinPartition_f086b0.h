// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiSkinPartition: EXE_RTTI
// SortedSet, items, capacity, count, BoneSet, BoneInfluence, bone, unk02, weight, CompareBoneIndices, BoneSet::CountUnion, BoneSet::Next, at, other, kEnd, mine, theirs, mineAt, theirsAt, total: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The C runtime's binary search, imported from its DLL.
extern "C" __declspec(dllimport) void* __cdecl bsearch(const void* key, const void* base, std::size_t number, std::size_t width, int(__cdecl* compare)(const void*, const void*));

// A growable array kept in ascending order.
template <class T>
struct SortedSet
{
    T* items;
    std::uint32_t capacity;
    std::uint32_t count;
};

class NiSkinPartition
{
public:
    // One bone's weight on a vertex.
    struct BoneInfluence
    {
        std::uint16_t bone;
        std::uint16_t unk02;
        float weight;
    };

    // Orders two bone indices for the standard library's sort and search.
    static int __cdecl CompareBoneIndices(const void* lhs, const void* rhs);

    // The ascending bone indices one partition uses.
    class BoneSet : public SortedSet<std::uint16_t>
    {
    public:
        // Past the last index a walk reads this end marker.
        static const std::uint16_t kEnd = 0xffff;

        // Steps a walk to the next index, or to the end marker after the last one.
        std::uint16_t Next(std::uint32_t& at) const { return ++at < count ? items[at] : kEnd; }

        // Counts the distinct indices of this set and other together; both sets are ascending.
        std::uint32_t CountUnion(const BoneSet& other) const;
    };
};
