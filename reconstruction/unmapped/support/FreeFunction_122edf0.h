// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing; Fallout 4 sibling f4_decomp).
// Code origin: original reconstruction from the pinned image listing; the element's layout and names were later taken from the Fallout 4 decompilation.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_6_o2.cpp:677
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_a_o2.cpp:839
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142565180.cpp:124
// VelocityObstacle, ObstaclePolygon, BoundsMin, BoundsMax, Vertices, eType, ObstaclePolygonArraySmall672, BSTSmallArrayHeapAllocator, BSTSmallArray, BSTArrayBase, NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetData, Function122edf0, array, start, count: GUESS(low)
// capacity, heap, local, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424a4760.cpp:27 resembles BSTSmallArrayHeapAllocator::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The element count of an engine array.
struct BSTArrayBase
{
    std::uint32_t size;  // 00
};

// The storage of a small array: a few items inside the object, or a heap block once they no longer fit.
template <class T, std::size_t InlineCount>
struct BSTSmallArrayHeapAllocator
{
    // The items, wherever they are kept.
    T* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t capacity;  // 00; negative while the items are stored inline
    union
    {
        T* heap;
        T local[InlineCount];
    };  // 08
};

template <class T, std::size_t InlineCount>
struct BSTSmallArray : BSTSmallArrayHeapAllocator<T, InlineCount>, BSTArrayBase
{
};

namespace VelocityObstacle
{
// One convex obstacle: its bounds, its corners and its kind.
struct ObstaclePolygon
{
    ObstaclePolygon();  // callee at 0x1247d00

    NiPoint3 BoundsMin;                    // 00
    NiPoint3 BoundsMax;                    // 0C
    BSTSmallArray<NiPoint3, 10> Vertices;  // 18
    std::uint32_t eType;                   // A0
};
static_assert(offsetof(ObstaclePolygon, Vertices) == 0x18, "ObstaclePolygon::Vertices offset");
static_assert(offsetof(ObstaclePolygon, eType) == 0xA0, "ObstaclePolygon::eType offset");
static_assert(sizeof(ObstaclePolygon) == 0xA8, "ObstaclePolygon size");
}  // namespace VelocityObstacle

using ObstaclePolygonArraySmall672 = BSTSmallArray<VelocityObstacle::ObstaclePolygon, 4>;

// Default-constructs items of the array; the array's own item constructor there is a member of the array.
void Function122edf0(ObstaclePolygonArraySmall672* array, unsigned start, unsigned count);
