// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing).
// Code origin: Reserve and the heap and policy helpers are adapted from the cited CommonLibSSE-NG bodies; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arrayd36de0::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: EXE_RTTI
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, a_count, a_newCount, UPInt, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the three static helpers Reserve uses
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters of Arrayd36de0
// Arrayd36de0: STANDIN GUESS(low)
// GMemoryHeap::Slot01 to GMemoryHeap::Slot0A, GMemoryHeap::Slot0D, AllocInfo::statId, GMemory::pGlobalHeap, a_statId, Elementd36de0::unk00, kStatId: GUESS(low)
// AllocInfo, Elementd36de0: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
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

struct Elementd36de0
{
    std::uint8_t unk00[0x20];  // 00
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
struct Arrayd36de0
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd36de0* data;            // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Elementd36de0) == 0x20, "element size");
