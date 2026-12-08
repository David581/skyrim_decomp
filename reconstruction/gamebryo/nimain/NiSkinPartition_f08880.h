// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiSkinPartition: EXE_RTTI
// SortedSet, items, capacity, count, BoneSet, BoneInfluence, bone, unk02, weight, CompareBoneIndices, BoneSet::ContainsTriangle, BoneSet::ContainsInfluences, triangle, vertexInfluences, corner, influences, index, key, total: GUESS(low)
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
        // True when every bone that influences one vertex is in this set.
        bool ContainsInfluences(const SortedSet<BoneInfluence>& influences) const
        {
            const std::uint32_t total = influences.count;
            for (std::uint32_t index = 0; index < total; ++index) {
                std::uint16_t key = influences.items[index].bone;
                if (!bsearch(&key, items, count, sizeof(std::uint16_t), CompareBoneIndices)) {
                    return false;
                }
            }
            return true;
        }

        // True when the bones of all three corners of a triangle are in this set.
        bool ContainsTriangle(const std::uint16_t* triangle, const SortedSet<BoneInfluence>* vertexInfluences) const;
    };
};
