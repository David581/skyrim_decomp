// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G bodies; the pinned image listing; the caller at 0xd99c20).
// Code origin: the growable-array template machinery is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e; EditTextArray is a stand-in for the template instance the image holds, checked against the pinned image listing. Stamped as the shape the caller at 0xd99c20 reaches on two 0x18-byte members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GArrayDefaultPolicy::NeverShrinking, GetMinCapacity, GetGranularity, GetCapacity, SetCapacity and GMemory::AllocAutoHeap, Realloc, Free follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDefaultPolicy.h:16 to 21 and src/RE/G/GMemory.cpp:47 to 74 (MIT); GConstructorMov::Construct, ConstructArray, Destruct, DestructArray, IsMovable, GAllocatorBaseGH::Alloc, Realloc, Free, GAllocatorGH and GArrayDataBase::Reserve, ResizeNoConstruct and GArrayData::Resize and GArrayBase::Clear follow include/RE/G/GConstructorMov.h:12 to 78, include/RE/G/GAllocatorBaseGH.h:10 to 30, include/RE/G/GAllocatorBaseLH.h:10 to 30, include/RE/G/GArrayDataBase.h:46 to 100, include/RE/G/GArrayData.h:26 to 51 and include/RE/G/GArrayBase.h:296 to 304 there (MIT).
// GArrayDefaultPolicy, GConstructorMov, GAllocatorBaseGH, GAllocatorGH, GArrayDataBase, GArrayData, GArrayBase, GMemory, ValueType, AllocatorType, SizePolicyType, BaseType, SelfType, data, size, policy, capacity, NeverShrinking, GetMinCapacity, GetGranularity, GetCapacity, SetCapacity, a_capacity, Construct, ConstructArray, Destruct, DestructArray, IsMovable, a_ptr, a_source, a_count, a_array, kStatID, Alloc, Realloc, Free, a_heapAddr, a_size, a_newSize, a_oldPtr, AllocAutoHeap, a_newCapacity, a_newCount, gran, newCapacity, newData, i, oldSize, ResizeNoConstruct, Resize, Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declarations and adapted template bodies (GAllocatorBaseGH::Alloc follows the image's local-heap shape, GMemory::AllocAutoHeap with an AllocInfo, as in the accepted Arrayd99000 unit, not NG's global-heap Alloc)
// GMemoryHeap, a_this, a_info: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy from Arrayd99000_d99000.h, holding only the virtual slots reached here
// GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0D, AllocInfo::statId, a_statId: GUESS(low)
// AllocInfo: STANDIN GUESS(low); placeholder layout for the allocation statistics id
// GMemory::pGlobalHeap: GUESS(low); the heap pointer the accepted Arrayd99000 unit names so
// GFxEditTextCharacter, EditTextArray, EditTextArray::Clear, Elementd8f980, unk00: GUESS(low); the image does not name the owner of this 0x18-byte array, nor its element type; the layout (data, size, capacity; 8-byte elements) is observed
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

using UPInt = std::uint64_t;

struct AllocInfo
{
    explicit AllocInfo(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;  // 00
};

// A partial view of GMemoryHeap: only the virtual slots this unit reaches are declared.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void* Realloc(void* a_oldPtr, UPInt a_newSize);
    virtual void Free(void* a_ptr);
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_this, UPInt a_size, const AllocInfo* a_info);
};

class GMemory
{
public:
    // Allocates from the heap that owns a_ptr through the global heap.
    static void* AllocAutoHeap(const void* a_ptr, UPInt a_count, const AllocInfo& a_info) { return pGlobalHeap->AllocAutoHeap(a_ptr, a_count, &a_info); }

    // Reallocates through the global heap.
    static void* Realloc(void* a_ptr, UPInt a_newCount) { return pGlobalHeap->Realloc(a_ptr, a_newCount); }

    // Frees through the global heap.
    static void Free(void* a_ptr) { pGlobalHeap->Free(a_ptr); }

    static GMemoryHeap* pGlobalHeap;
};

// Growable-array capacity policy: granularity 4, no minimum, may shrink.
struct GArrayDefaultPolicy
{
    bool NeverShrinking() const { return false; }
    UPInt GetMinCapacity() const { return 0; }
    UPInt GetGranularity() const { return 4; }
    UPInt GetCapacity() const { return capacity; }
    void SetCapacity(UPInt a_capacity) { capacity = a_capacity; }

    UPInt capacity;  // 00
};

// Placement and destruction helpers of the Scaleform array allocators.
template <class T>
class GConstructorMov
{
public:
    static void Construct(void* a_ptr) { ::new (a_ptr) T{}; }
    static void Construct(void* a_ptr, const T& a_source) { ::new (a_ptr) T{a_source}; }
    static void ConstructArray(void* a_ptr, UPInt a_count)
    {
        T* ptr = static_cast<T*>(a_ptr);
        for (UPInt i = 0; i < a_count; ++i) {
            Construct(ptr++);
        }
    }
    static void Destruct(T* a_ptr) { a_ptr->~T(); }
    static void DestructArray(T* a_ptr, UPInt a_count)
    {
        a_ptr += a_count - 1;
        for (UPInt i = 0; i < a_count; ++i) {
            (a_ptr--)->~T();
        }
    }
    static bool IsMovable() { return true; }
};

// The allocation half of the local-heap array allocator.
template <std::uint32_t SID>
class GAllocatorBaseGH
{
public:
    enum
    {
        kStatID = SID
    };

    static void* Alloc(const void* a_heapAddr, UPInt a_size) { return GMemory::AllocAutoHeap(a_heapAddr, a_size, AllocInfo(SID)); }
    static void* Realloc(void* a_ptr, UPInt a_newSize) { return GMemory::Realloc(a_ptr, a_newSize); }
    static void Free(void* a_ptr) { GMemory::Free(a_ptr); }
};

template <class T, std::uint32_t SID>
class GAllocatorGH : public GAllocatorBaseGH<SID>, public GConstructorMov<T>
{
};

// Element storage, count and capacity policy, with the capacity logic the array calls into.
template <class T, class Allocator, class SizePolicy>
struct GArrayDataBase
{
    using SelfType = GArrayDataBase<T, Allocator, SizePolicy>;

    void Reserve(const void* a_heapAddr, UPInt a_newCapacity)
    {
        if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
            return;
        }

        if (a_newCapacity < policy.GetMinCapacity()) {
            a_newCapacity = policy.GetMinCapacity();
        }

        if (a_newCapacity == 0) {
            if (data) {
                Allocator::Free(data);
                data = nullptr;
            }
            policy.SetCapacity(0);
        } else {
            const UPInt gran = policy.GetGranularity();
            const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
            if (data) {
                if (Allocator::IsMovable()) {
                    data = static_cast<T*>(Allocator::Realloc(data, sizeof(T) * newCapacity));
                } else {
                    T* newData = static_cast<T*>(Allocator::Alloc(a_heapAddr, sizeof(T) * newCapacity));
                    for (UPInt i = 0; i < size; ++i) {
                        Allocator::Construct(&newData[i], data[i]);
                        Allocator::Destruct(&data[i]);
                    }
                    Allocator::Free(data);
                    data = newData;
                }
            } else {
                data = static_cast<T*>(Allocator::Alloc(a_heapAddr, sizeof(T) * newCapacity));
            }
            policy.SetCapacity(newCapacity);
        }
    }

    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
    {
        const UPInt oldSize = size;

        if (a_newSize < oldSize) {
            Allocator::DestructArray(data + a_newSize, oldSize - a_newSize);
            if (a_newSize < (policy.GetCapacity() >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= policy.GetCapacity()) {
            Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    T*         data;    // 00
    UPInt      size;    // 08
    SizePolicy policy;  // 10
};

template <class T, class Allocator, class SizePolicy>
struct GArrayData : GArrayDataBase<T, Allocator, SizePolicy>
{
    using ValueType = T;
    using AllocatorType = Allocator;
    using SizePolicyType = SizePolicy;
    using BaseType = GArrayDataBase<T, Allocator, SizePolicy>;

    void Reserve(UPInt a_newCapacity) { BaseType::Reserve(this, a_newCapacity); }

    void Resize(UPInt a_newSize)
    {
        const UPInt oldSize = this->size;
        BaseType::ResizeNoConstruct(this, a_newSize);
        if (a_newSize > oldSize) {
            Allocator::ConstructArray(this->data + oldSize, a_newSize - oldSize);
        }
    }
};

// A growable array's data is the whole 0x18-byte object the image shows.
template <class T>
class GArrayBase
{
public:
    using ValueType = typename T::ValueType;
    using AllocatorType = typename T::AllocatorType;
    using SizePolicyType = typename T::SizePolicyType;

    void Clear() { data.Resize(0); }

    T data;
};

// An 8-byte element, as the Reserve at 0xd99000 scales by (sizeof(T) == 8).
struct Elementd8f980
{
    std::uint64_t unk00;  // 00
};

// The file's class stands in for the owner of the two 0x18-byte arrays the caller at 0xd99c20 reaches.
class GFxEditTextCharacter
{
public:
    // The concrete growable array the function acts on. The image does not name its owner; this
    // stand-in carries the observed 0x18-byte GArrayData layout.
    struct EditTextArray : GArrayBase<GArrayData<Elementd8f980, GAllocatorGH<Elementd8f980, 2>, GArrayDefaultPolicy>>
    {
        // Empties the array: storage of more than one slot goes back to the heap.
        void Clear();  // compared: 0xd8f980
    };
};
static_assert(sizeof(GFxEditTextCharacter::EditTextArray) == 0x18, "EditTextArray size");
