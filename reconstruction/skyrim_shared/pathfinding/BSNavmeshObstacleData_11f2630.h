// Source exposure: mixed (community declarations; executable RTTI; the pinned image listing).
// Code origin: stand-in declarations from the labelled sources and the pinned image layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshObstacleData: EXE_RTTI
// NiRefObject, NiPointer, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::BSTArrayBase, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshObstacleData::BSNavmeshObstacleData: OBSERVED; the constructor installs this class's vtable
// ObstacleArray: GUESS(low); an array member built from the allocator and size bases
// NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown18: GUESS(low); the one reference-counted pointer member built before the array
// unknown10, unknown20, unknown28, unknown2C, unknown64, unknown68, unknown6C, unknown70, unknown74, unknown78, unknown7C, unknown80, unknown84, unknown88, unknown8C, unknown90, unknown94, flag98, flag99, unknown9A, array, unknownB8: GUESS(low)
// BSNavmeshObstacleData::~BSNavmeshObstacleData: GUESS(low); declared only, overriding the virtual base destructor
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    // Sets the reference count to zero and atomically adds one to the live object count.
    NiRefObject() :
        _refCount(0)
    {
        // Live objects are counted atomically across threads.
        _InterlockedIncrement(&ms_objects);
    }
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // ms_objects: GUESS(low); the count of live reference-counted objects
    // volatile: the count is updated with an interlocked increment in this unit
    static volatile long ms_objects;

    // volatile: CommonLibSSE-NG declares NiRefObject::_refCount volatile
    volatile long _refCount;  // 08
    // unk0C: GUESS(low); the community header names this word as padding
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    // Stores a_ptr and, when it is not null, atomically adds one to its reference count.
    NiPointer(T* a_ptr = nullptr) :
        _ptr(a_ptr)
    {
        if (_ptr) {
            // Shared objects take references atomically across threads.
            _InterlockedIncrement(&_ptr->_refCount);
        }
    }

    // When the pointer is not null, atomically drops one reference and calls DeleteThis when the count reaches zero.
    ~NiPointer()
    {
        // Shared objects release references atomically across threads.
        if (_ptr && _InterlockedDecrement(&_ptr->_refCount) == 0) {
            _ptr->DeleteThis();
        }
    }

    T* _ptr;  // 00
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void* _data;              // 00
    std::uint32_t _capacity;  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();

    std::uint32_t _size;  // 00
};

// The array's allocator part is built first and its size part second.
class ObstacleArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(ObstacleArray) == 0x18, "ObstacleArray size");

class BSNavmeshObstacleData : public NiRefObject
{
public:
    BSNavmeshObstacleData();
    ~BSNavmeshObstacleData() override;

    void* unknown10;               // 10
    NiPointer<NiRefObject> unknown18;  // 18
    void* unknown20;               // 20
    std::uint32_t unknown28;       // 28
    std::uint8_t unknown2C[0x38];  // 2C
    std::uint32_t unknown64;       // 64
    std::uint32_t unknown68;       // 68
    std::uint32_t unknown6C;       // 6C
    std::uint32_t unknown70;       // 70
    std::uint32_t unknown74;       // 74
    std::uint32_t unknown78;       // 78
    std::uint32_t unknown7C;       // 7C
    std::uint32_t unknown80;       // 80
    std::uint32_t unknown84;       // 84
    std::uint32_t unknown88;       // 88
    std::uint32_t unknown8C;       // 8C
    std::uint32_t unknown90;       // 90
    std::uint32_t unknown94;       // 94
    bool flag98;                   // 98
    bool flag99;                   // 99
    std::uint8_t unknown9A[0x6];   // 9A
    ObstacleArray array;           // A0
    void* unknownB8;               // B8
};
static_assert(offsetof(BSNavmeshObstacleData, unknown64) == 0x64, "BSNavmeshObstacleData::unknown64 offset");
static_assert(offsetof(BSNavmeshObstacleData, array) == 0xA0, "BSNavmeshObstacleData::array offset");
static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData size");
