// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources through the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the origin check after the unit was written; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check after the unit was written; CC0-1.0)
// BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from the merged bscore/BSTArray_3aa130.h, labelled there
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoundsNode, min, max, localMin, localMax, distance, node, i, BoundsNodeArray, Clear, Add, Construct, ConstructItems, kNoIndex, BoundsTree, Start, nodes, radius, unk1C to unk2C, a_*, index, kSmallestRadius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

struct NiPoint3
{
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// One box of the tree, kept both in place and as seen from an origin.
struct BoundsNode
{
    BoundsNode(const NiPoint3& a_min, const NiPoint3& a_max, const NiPoint3& a_origin, float a_distance) :
        min(a_min), max(a_max), localMin(a_min - a_origin), localMax(a_max - a_origin), distance(a_distance)
    {
    }

    NiPoint3 min;       // 00
    NiPoint3 max;       // 0C
    NiPoint3 localMin;  // 18
    NiPoint3 localMax;  // 24
    float    distance;  // 30
};
static_assert(sizeof(BoundsNode) == 0x34, "BoundsNode size");

class BoundsNodeArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // Drops every node but keeps the memory.
    void Clear()
    {
        if (QBuffer()) {
            iSize = 0;
        }
    }

    // Builds nodes in place from the box, the origin and a distance. The image has its own copy at 0x1251690, not compared here.
    void ConstructItems(std::uint32_t a_index, std::uint32_t a_count, const NiPoint3& a_min, const NiPoint3& a_max, const NiPoint3& a_origin, float a_distance)
    {
        BoundsNode* node = static_cast<BoundsNode*>(QBuffer()) + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (node) BoundsNode(a_min, a_max, a_origin, a_distance);
            ++node;
        }
    }

    // Appends a node; returns its index, or kNoIndex when there is no room.
    std::uint32_t Add(NiPoint3 a_min, NiPoint3 a_max, NiPoint3 a_origin, float a_distance)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(BoundsNode));
        if (index != kNoIndex) {
            Construct(index, a_min, a_max, a_origin, a_distance);
        }
        return index;
    }

private:
    // Builds one node in place.
    void Construct(std::uint32_t a_index, NiPoint3 a_min, NiPoint3 a_max, NiPoint3 a_origin, float a_distance)
    {
        ConstructItems(a_index, 1, a_min, a_max, a_origin, a_distance);
    }
};
static_assert(sizeof(BoundsNodeArray) == 0x18, "BoundsNodeArray size");

// A tree of boxes round the points it was given.
class BoundsTree
{
public:
    void Start(const NiPoint3& a_point, float a_radius);  // compared: 0x1250d90

    BoundsNodeArray nodes;   // 00
    float           radius;  // 18
    std::uint32_t   unk1C;   // 1C
    std::uint32_t   unk20;   // 20
    std::uint32_t   unk24;   // 24
    std::uint32_t   unk28;   // 28
    std::uint32_t   unk2C;   // 2C
};
static_assert(offsetof(BoundsTree, radius) == 0x18, "BoundsTree::radius offset");
static_assert(sizeof(BoundsTree) == 0x30, "BoundsTree size");
