// Source exposure: mixed (the pinned image listing; through the included header, community headers).
// Code origin: the resize steps are adapted from the cited CommonLibSSE-NG body; the rest is an original reconstruction from the pinned image listing.
// Adapted bodies: GrowingArray_e64fe0::Resize is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT), without the destruction of elements
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShapeRecordOwner_e64fe0, AddShape, GetShapes, ShapeIndex_e64fe0, ShapeRecord_e64fe0, ShapePoint_e64fe0, ShapeEdge_e64fe0, GrowingArray_e64fe0: GUESS(low) STANDIN
// Resize, PushBack, shapes, indices, isLocked, needsUpdate, index, unk00, unk04, unk08, unk0C, unk20, unk98, kind, first, second, x, y, z, edges, unk144, unk148, unk14C, unk150: GUESS(low)
// oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the local of GArrayDataBase::ResizeNoConstruct, used in Resize
// a_shape, a_size, a_value, a_index, a_other, added, list, info, memory: GUESS(low)
// GArrayDataBase, AutoHeapAllocator, GMemory, AllocInfo: from GArrayDataBase_e5f480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GArrayDataBase_e5f480.h"

// A growable array of the library with the two steps that add an element.
template <class T>
struct GrowingArray_e64fe0 : GArrayDataBase<T, AutoHeapAllocator>
{
    // Starts empty.
    GrowingArray_e64fe0() :
        GArrayDataBase<T, AutoHeapAllocator>{ nullptr, 0, GArrayDefaultPolicy{ 0 } }
    {}

    // Changes the size. The block grows by a quarter more than needed, and shrinks when less than half is used.
    void Resize(UPInt a_size)
    {
        const UPInt oldSize = this->size;
        if (a_size < oldSize) {
            if (a_size < this->policy.capacity >> 1) {
                this->Reserve(this, a_size);
            }
        } else if (a_size >= this->policy.capacity) {
            this->Reserve(this, a_size + (a_size >> 2));
        }
        this->size = a_size;
    }

    // Adds a copy of a value at the end.
    void PushBack(const T& a_value)
    {
        Resize(this->size + 1);
        new (&this->data[this->size - 1]) T(a_value);
    }
};

struct ShapePoint_e64fe0
{
    std::uint32_t unk00;  // 00
    float         x;      // 04
    float         y;      // 08
    float         z;      // 0C
};

struct ShapeEdge_e64fe0
{
    std::uint32_t     kind;    // 00
    ShapePoint_e64fe0 first;   // 04
    ShapePoint_e64fe0 second;  // 14
};
static_assert(sizeof(ShapeEdge_e64fe0) == 0x24, "ShapeEdge_e64fe0 size");

// The record that is stored; its copy is made member by member.
struct ShapeRecord_e64fe0
{
    ShapeRecord_e64fe0(const ShapeRecord_e64fe0& a_other);  // callee at 0xe63be0

    ShapeEdge_e64fe0 edges[9];  // 000
    std::uint32_t    unk144;    // 144
    std::uint32_t    unk148;    // 148
    std::uint32_t    unk14C;    // 14C
    void*            unk150;    // 150
};
static_assert(sizeof(ShapeRecord_e64fe0) == 0x158, "ShapeRecord_e64fe0 size");

// Which record an entry stands for, behind four numbers that start at zero.
struct ShapeIndex_e64fe0
{
    explicit ShapeIndex_e64fe0(std::uint32_t a_index) :
        unk00(0),
        unk04(0),
        unk08(0),
        unk0C(0),
        index(a_index)
    {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t index;  // 10
};
static_assert(sizeof(ShapeIndex_e64fe0) == 0x14, "ShapeIndex_e64fe0 size");

class ShapeRecordOwner_e64fe0
{
public:
    void AddShape(const ShapeRecord_e64fe0& a_shape);  // compared: 0xe64fe0

    // The array of records, which is made when it is needed first.
    GrowingArray_e64fe0<ShapeRecord_e64fe0>* GetShapes()
    {
        if (!shapes) {
            AllocInfo info(2);
            void*     memory = GMemory::pGlobalHeap->AllocAutoHeap(this, sizeof(GrowingArray_e64fe0<ShapeRecord_e64fe0>), &info);
            shapes = memory ? new (memory) GrowingArray_e64fe0<ShapeRecord_e64fe0> : nullptr;
        }
        return shapes;
    }

    std::uint64_t                            unk00[3];     // 00
    bool                                     isLocked;     // 18
    bool                                     needsUpdate;  // 19
    std::uint64_t                            unk20[12];    // 20
    GrowingArray_e64fe0<ShapeIndex_e64fe0>   indices;      // 80
    std::uint64_t                            unk98[3];     // 98
    GrowingArray_e64fe0<ShapeRecord_e64fe0>* shapes;       // B0
};
static_assert(offsetof(ShapeRecordOwner_e64fe0, indices) == 0x80, "ShapeRecordOwner_e64fe0::indices offset");
static_assert(offsetof(ShapeRecordOwner_e64fe0, shapes) == 0xB0, "ShapeRecordOwner_e64fe0::shapes offset");
