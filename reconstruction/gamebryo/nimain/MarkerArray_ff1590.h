// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// FurnitureMarkerEntry: GUESS(low); the community headers call this entry BSFurnitureMarker
// capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Point3, x, y, z, MarkerUse, use, position, angle, MarkerArray, MarkerArray::Append, MarkerArray::ReserveSlot, ArrayCount, ArrayCount::Grow, IArrayAllocatorFunctor, Slot01, Slot02, heap, storage, block, unk0c, animation, entrySides, count, unk04, unk08, unk10: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00bc0000_o2.cpp:8531
// Resemblance: Point3::operator= resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstdint>


struct Point3
{
    Point3& operator=(const Point3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

// How an actor uses the marker: the animation and the sides it may enter from.
struct MarkerUse
{
    std::uint16_t animation;
    std::uint16_t entrySides;
};

struct FurnitureMarkerEntry
{
    // 00
    Point3 position;
    // 0C
    float angle;
    // 10
    MarkerUse use;
};
static_assert(0x14 == sizeof(FurnitureMarkerEntry), "one furniture marker entry");

class BSTArrayHeapAllocator
{
public:
    void* block;
    std::uint32_t capacity;
    std::uint32_t unk0c;
};

struct IArrayAllocatorFunctor
{
    virtual ~IArrayAllocatorFunctor() {}
    virtual void* Slot01(std::uint64_t bytes) = 0;
    virtual void Slot02(void* oldBlock) = 0;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : IArrayAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* owner) : heap(owner) {}

    void* Slot01(std::uint64_t bytes) override;
    void Slot02(void* oldBlock) override;

    Allocator* heap;
};

struct ArrayCount
{
    // Makes room for one more element and returns its index, or all ones when the array cannot grow.
    std::uint32_t Grow(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>& allocator, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t count;
    std::uint32_t unk04;
};

struct MarkerArray
{
    std::uint32_t ReserveSlot()
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&storage);
        return size.Grow(allocator, storage.capacity, sizeof(FurnitureMarkerEntry));
    }

    // Appends a copy of a_marker and returns its index, or all ones when the array is full.
    std::uint32_t Append(const FurnitureMarkerEntry& marker);

    BSTArrayHeapAllocator storage;
    ArrayCount size;
};
static_assert(0x18 == sizeof(MarkerArray), "the array is three words");
