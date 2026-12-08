// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling-build symbol names only
// GString, GString::DataDesc, capacity, refCount, data, AddRef, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, SetLimitHandler, SetLimit, Release, Alloc, HeapDesc, LimitHandler, GSysAllocPaged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString, GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copies
// GString::NullData: SYMBOLS(tesv-2013-map); the shared empty string descriptor
// AllocDataCopy2: SYMBOLS(tesv-2013-map)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

using UPInt = std::size_t;

class GSysAllocPaged;

class GMemoryHeap
{
public:
    struct HeapDesc;
    class LimitHandler;

    virtual ~GMemoryHeap();                                                              // 00
    virtual void         CreateArena(UPInt a_arena, GSysAllocPaged* a_sysAlloc) = 0;     // 01
    virtual void         DestroyArena(UPInt a_arena) = 0;                                // 02
    virtual bool         ArenaIsEmpty(UPInt a_arena) = 0;                                // 03
    virtual GMemoryHeap* CreateHeap(const char* a_name, const HeapDesc& a_desc) = 0;     // 04
    virtual void         SetLimitHandler(LimitHandler* a_handler) = 0;                   // 05
    virtual void         SetLimit(UPInt a_newLimit) = 0;                                 // 06
    virtual void         AddRef() = 0;                                                   // 07
    virtual void         Release() = 0;                                                  // 08
    // MSVC gives overloaded virtuals adjacent slots in reverse declaration order; declared this way the two-argument
    // overload lands in slot 0A, which is the slot the compared call reads.
    virtual void*        Alloc(UPInt a_size, UPInt a_align) = 0;                         // 0A
    virtual void*        Alloc(UPInt a_size) = 0;                                        // 09
};

class GString
{
public:
    struct DataDesc
    {
        // Adds one reference atomically.
        void AddRef()
        {
            // volatile: the member is declared volatile in CommonLibSSE-NG's GString::DataDesc; the interlocked add takes a volatile long pointer
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), 1);
        }

        UPInt                 capacity;  // 00
        // volatile: declared volatile in CommonLibSSE-NG's GString::DataDesc and updated with an interlocked add here
        volatile std::int32_t refCount;  // 08
        char                  data[1];   // 0C
    };
    static_assert(sizeof(DataDesc) == 0x10, "GString::DataDesc size");

    DataDesc* AllocDataCopy2(GMemoryHeap* a_heap, UPInt a_size, UPInt a_lengthIsSize, const char* a_first, UPInt a_firstSize, const char* a_second, UPInt a_secondSize);

    static DataDesc NullData;
};
