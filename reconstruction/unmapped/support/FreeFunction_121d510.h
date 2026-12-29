// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingAvoidNode: CRASHLOGGER_PDB(59818@2026.10.24); the caller at 0x121d560 reads every element with BSPathingAvoidNode::Read (0x11fe7f0)
// BSPathingAvoidNode::point1, BSPathingAvoidNode::point2, BSPathingAvoidNode::radius, BSPathingAvoidNode::cost, BSPathingAvoidNode::nodeType: GUESS(low); the names the merged unit skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h uses
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function121d510, BSTSmallArray::GetData, BSTSmallArray::capacity, BSTSmallArray::heap, BSTSmallArray::local, BSTSmallArray::size, AvoidNodeArray121d510, a_array, a_start, a_count: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_e_f4.cpp:95 resembles BSTSmallArray::GetData (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Two points a path has to keep away from.
class BSPathingAvoidNode
{
public:
    // The points start at the origin; the numbers are not set.
    BSPathingAvoidNode() {}

    NiPoint3      point1;    // 00
    NiPoint3      point2;    // 0C
    float         radius;    // 18
    float         cost;      // 1C
    std::uint32_t nodeType;  // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// The elements of a small array: inline, or in a heap block once they no longer fit. Count elements fit inline.
template <class T, std::size_t Count>
class BSTSmallArray
{
public:
    // The elements, wherever they are kept.
    T* GetData() { return capacity < 0 ? reinterpret_cast<T*>(local) : heap; }

    std::int32_t capacity;  // 00; negative while the elements are stored inline
    union
    {
        T*                       heap;
        alignas(T) unsigned char local[sizeof(T) * Count];
    };  // 08
    std::uint32_t size;
};

// One node fits inline.
using AvoidNodeArray121d510 = BSTSmallArray<BSPathingAvoidNode, 1>;
static_assert(offsetof(AvoidNodeArray121d510, heap) == 0x8, "BSTSmallArray::heap offset");
static_assert(offsetof(AvoidNodeArray121d510, size) == 0x30, "BSTSmallArray::size offset");

void Function121d510(AvoidNodeArray121d510& a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x121d510
