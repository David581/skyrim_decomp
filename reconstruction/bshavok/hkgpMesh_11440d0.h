// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_b_f4.cpp:156
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_f4.cpp:44 resembles hkPointerMap::hkPointerMap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f50000_2_o2.cpp:492 resembles hkPointerMap::reserve (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; a comment there credits the class name to Havok)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_a_o2.cpp:170 resembles hkPointerMap::insert (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_c_o2.cpp:112 resembles hkPointerMap::getWithDefault (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkGeometry, Triangle, vertices, triangles, a, b, c, material: from bshavok/GeometryUtil_10e9650.h, labelled there
// hkPointerMap, reserve, insert, getWithDefault, getSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddressAddressMap, m_elem, m_numElems, m_hashMod, a_alloc, a_key, a_value, a_default: from bshavok/hkMapBase_aa6700.h and the header it includes, labelled there
// clearAndDeallocate, destroy, ExpandBy: from bshavok/hkReferencedObject_af3a50.h and bshavok/hkpEaseConstraintsAction_c41000.h, labelled there
// ContainerArray, hkContainerHeapAllocator, hkMemoryAllocator, hkgpMesh: from bshavok/ContainerArray.h and bshavok/hkgpMesh_114cdb0.h, labelled there
// CopyVector: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// first, a_array, a_count, a_allocator, a_to, a_from, T, K, V: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/ContainerArray.h"
#include "bshavok/hkMapBase_aa6700.h"
#include "bshavok/hkgpMesh_114cdb0.h"

// Triangles over a list of points. bshavok/GeometryUtil_10e9650.h declares it too, on array and vector types that cannot
// be included beside those of the mesh.
struct hkGeometry
{
    struct Triangle
    {
        std::int32_t a;         // 00, the numbers of the three corners in the list of points
        std::int32_t b;         // 04
        std::int32_t c;         // 08
        std::int32_t material;  // 0C
    };

    ContainerArray<hkVector4> vertices;   // 00
    ContainerArray<Triangle>  triangles;  // 10
};
static_assert(sizeof(hkGeometry::Triangle) == 0x10, "hkGeometry::Triangle size");
static_assert(offsetof(hkGeometry, triangles) == 0x10, "hkGeometry::triangles offset");

// Copies all four numbers of a vector at once.
inline void CopyVector(hkVector4& a_to, const hkVector4& a_from)
{
    _mm_store_ps(a_to.quad, _mm_load_ps(a_from.quad));  // one load and one store of the four numbers
}

// Adds elements that are not set yet; returns the first of them.
template <class T>
static inline T* ExpandBy(ContainerArray<T>& a_array, std::int32_t a_count)
{
    const std::int32_t first = a_array._size;
    a_array.Reserve(first + a_count);
    a_array._size += a_count;
    return a_array._data + first;
}

// Out-of-line members of the map, merged in bshavok/hkMapBase_aa6700.cpp and bshavok/hkMapBase_aa6bf0.cpp.
template <>
int AddressAddressMap::insert(hkMemoryAllocator& a_alloc, std::uint64_t a_key, std::uint64_t a_value);  // external: 0xaa6a60
template <>
std::uint64_t AddressAddressMap::getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;  // external: 0xaa6960

// Maps pointers to numbers, with a table from the container heap. Of this class other headers declare views of their own;
// this one stands on the merged map in bshavok/hkMapBase_b71400.h.
template <class K, class V>
class hkPointerMap : private AddressAddressMap
{
public:
    // Starts empty, without a table.
    hkPointerMap()
    {
        m_elem = nullptr;
        m_numElems = 0;
        m_hashMod = -1;
    }
    ~hkPointerMap()
    {
        clearAndDeallocate(hkContainerHeapAllocator::getAllocator());
        destroy();
    }

    // The number of keys; the top bit of the count marks a table that the map does not own.
    std::int32_t getSize() const { return m_numElems & 0x7FFFFFFF; }

    // Makes the table large enough for a number of keys.
    void reserve(std::int32_t a_count) { reserve(hkContainerHeapAllocator::getAllocator(), a_count); }

    // Adds a value under a key, or replaces the value that is there.
    void insert(K a_key, V a_value)
    {
        AddressAddressMap::insert(hkContainerHeapAllocator::getAllocator(), reinterpret_cast<std::uint64_t>(a_key), static_cast<std::uint64_t>(a_value));
    }

    // The value of a key, or the given one when the key is missing.
    V getWithDefault(K a_key, V a_default) const
    {
        return static_cast<V>(AddressAddressMap::getWithDefault(reinterpret_cast<std::uint64_t>(a_key), static_cast<std::uint64_t>(a_default)));
    }

private:
    // Merged as Objaa6d10::Functionaa6d10, with the allocator untyped.
    void reserve(hkMemoryAllocator& a_allocator, std::int32_t a_count);  // external: 0xaa6d10
    // Empties the table and gives its memory back. Merged as Functionaa66b0, a function that takes the table.
    void clearAndDeallocate(hkMemoryAllocator& a_allocator);  // external: 0xaa66b0
    // The end of the map's life; it does nothing. Merged as Leafaa6510::Invoke.
    void destroy();  // external: 0xaa6510
};
static_assert(sizeof(hkPointerMap<const void*, std::int32_t>) == 0x10, "hkPointerMap size");
