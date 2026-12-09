// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing).
// Code origin: Reserve and the allocator, heap and policy helpers are adapted from the cited CommonLibSSE-NG bodies; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arrayd36d40::Reserve and Arrayd36ca0::Reserve are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GAllocatorBaseGH follows include/RE/G/GAllocatorBaseGH.h there, GMemory::Alloc, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:32 to 74, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: EXE_RTTI
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Alloc, GMemoryHeap::Realloc, GMemoryHeap::Free, a_oldPtr, a_newSize, a_ptr, a_size, a_count, a_newCount, a_heapAddr, a_info, UPInt, GMemory::Alloc, GMemory::Realloc, GMemory::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the three static helpers Reserve uses
// GAllocatorBaseGH: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a non-template copy with the stat id fixed
// GAllocatorBaseGH::Alloc, GAllocatorBaseGH::Realloc, GAllocatorBaseGH::Free, GAllocatorBaseGH::kStatID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters of Arrayd36d40 and Arrayd36ca0
// Arrayd36d40, Arrayd36ca0: STANDIN GUESS(low)
// GMemoryHeap::Slot01 to GMemoryHeap::Slot09, AllocInfo::statId, GMemory::pGlobalHeap, a_statId, Elementd36d40::unk00: GUESS(low)
// AllocInfo, Elementd36d40: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
// GMemoryHeap::Alloc taking an AllocInfo pointer as its second parameter, the one-byte element of Arrayd36ca0: OBSERVED
// Virtual slot positions: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

using UPInt = std::uint64_t;

struct AllocInfo
{
    // Stores the statistics id.
    explicit AllocInfo(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;  // 00
};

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
    virtual void* Alloc(UPInt a_size, const AllocInfo* a_info);
    virtual void* Realloc(void* a_oldPtr, UPInt a_newSize);
    virtual void Free(void* a_ptr);
};

class GMemory
{
public:
    // Allocates through the global heap.
    static void* Alloc(UPInt a_count, const AllocInfo& a_info) { return pGlobalHeap->Alloc(a_count, &a_info); }

    // Reallocates through the global heap.
    static void* Realloc(void* a_ptr, UPInt a_newCount) { return pGlobalHeap->Realloc(a_ptr, a_newCount); }

    // Frees through the global heap.
    static void Free(void* a_ptr) { pGlobalHeap->Free(a_ptr); }

    static GMemoryHeap* pGlobalHeap;
};

struct GAllocatorBaseGH
{
    enum
    {
        kStatID = 2
    };

    // Allocates from the global heap with the stat id; the heap address is not used.
    static void* Alloc(const void* a_heapAddr, UPInt a_size) { return GMemory::Alloc(a_size, AllocInfo(kStatID)); }

    // Reallocates through GMemory::Realloc.
    static void* Realloc(void* a_ptr, UPInt a_newSize) { return GMemory::Realloc(a_ptr, a_newSize); }

    // Frees through GMemory::Free.
    static void Free(void* a_ptr) { GMemory::Free(a_ptr); }
};

struct Elementd36d40
{
    std::uint8_t unk00[0x9C];  // 00
};

struct GArrayDefaultPolicy
{
    // Returns false: the capacity may shrink.
    bool NeverShrinking() const { return false; }

    // Returns 0.
    UPInt GetMinCapacity() const { return 0; }

    // Returns 4.
    UPInt GetGranularity() const { return 4; }

    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(UPInt a_capacity) { capacity = a_capacity; }

    UPInt capacity;  // 00
};

// A growable Scaleform array whose element type is not known; only its reserve is compared.
struct Arrayd36d40
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd36d40* data;         // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};

// A growable Scaleform byte array; only its reserve is compared.
struct Arrayd36ca0
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    std::uint8_t* data;          // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Elementd36d40) == 0x9C, "element size");
