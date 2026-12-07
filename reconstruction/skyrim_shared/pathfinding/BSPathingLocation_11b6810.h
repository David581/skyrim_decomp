// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointer::~BSTSmartPointer, BSTArray, BSTArray::_size, BSPathingCell::IncRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation::NavmeshInfoList, BSPathingLocation::unk0C, BSPathingLocation::unk2C, BSTArray::_data, BSTArray::_capacity, BSPathingCell::vtable, BSPathingCell::refCount, BSTArray::unk0C, BSTArray::unk14, NavmeshInfoSource, NavmeshInfoSource::FindCellNavmeshes, g_navmeshInfoSource31ec8d8, kNoTriangle, kSingleNavmesh: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};

class BSPathingCell
{
public:
    void IncRef()
    {
        // the reference count is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // 00
    void* vtable;
    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long refCount;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& other) : _ptr(other._ptr)
    {
        if (other._ptr) {
            other._ptr->IncRef();
        }
    }
    ~BSTSmartPointer();

    explicit operator bool() const { return _ptr != nullptr; }

    // 00
    T* _ptr;
};

template <class T>
class BSTArray
{
public:
    // 00
    T* _data;
    // 08
    std::uint32_t _capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t _size;
    // 14
    std::uint32_t unk14;
};

class BSNavmeshInfo;

// Finds the navmesh infos a pathing cell covers.
class NavmeshInfoSource
{
public:
    virtual ~NavmeshInfoSource();
    virtual BSTArray<BSNavmeshInfo*>* FindCellNavmeshes(BSPathingCell* cell);
};

extern NavmeshInfoSource* g_navmeshInfoSource31ec8d8;

class BSPathingLocation
{
public:
    // The navmeshes found in the location's cell.
    using NavmeshInfoList = BSTArray<BSNavmeshInfo*>;

    static constexpr std::uint16_t kNoTriangle = 0xFFFF;
    // flags bit set when the location's cell has exactly one navmesh
    static constexpr std::uint8_t kSingleNavmesh = 0x1;

    BSPathingLocation(const NiPoint3& point, const BSTSmartPointer<BSPathingCell>& cell);

    // 00
    NiPoint3 location;
    // 0C
    std::uint32_t unk0C;
    // 10
    BSNavmeshInfo* navMeshInfo;
    // 18
    NavmeshInfoList* navMeshInfoArray;
    // 20
    BSTSmartPointer<BSPathingCell> pathingCell;
    // 28
    std::uint16_t triangle;
    // 2A
    std::uint8_t flags;
    // 2B
    std::uint8_t clientData;
    // 2C
    std::uint32_t unk2C;
};
static_assert(0x30 == sizeof(BSPathingLocation), "pathing location footprint");
