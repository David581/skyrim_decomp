// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraReservedMarkers: EXE_RTTI
// ExtraReservedMarkers::ExtraReservedMarkers, ExtraReservedMarkers::reservedMarkerArray, ExtraReservedMarkers::unk28: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, BSTArrayHeapAllocator, BSTArrayBase, BSTArray, MarkerSlot, data, capacity, size, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    BSExtraData* next;
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void* data;
    std::uint32_t capacity;
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

struct BSTArrayBase
{
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t size;
};

struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    BSTArray() : BSTArrayHeapAllocator(), BSTArrayBase() {}
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

struct MarkerSlot
{
    MarkerSlot();

    std::uint64_t value;
};
static_assert(sizeof(MarkerSlot) == 0x8, "MarkerSlot size");

class ExtraReservedMarkers : public BSExtraData
{
public:
    ExtraReservedMarkers();  // compared: 0x303f20

    BSTArray reservedMarkerArray;
    MarkerSlot unk28;
};
static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers size");
