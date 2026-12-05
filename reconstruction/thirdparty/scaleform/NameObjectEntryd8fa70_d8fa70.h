// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, GString::~GString, GString::DataDesc, GString::DataDesc::Release, GString::DataDesc::capacity, GString::DataDesc::refCount, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// gGlobalHeap, Slot01 through Slot11, block, GString::DescriptorWord, GString::DescriptorWord::desc, GString::DescriptorWord::bits, GString::descriptor, GString::kHeapTypeBits, GRefCountNTSImpl::unk00, ObjectRefd8fa70, ObjectRefd8fa70::object, NameObjectPaird8fa70, NameObjectPaird8fa70::name, NameObjectPaird8fa70::target, NameObjectEntryd8fa70, NameObjectEntryd8fa70::Clear, NameObjectEntryd8fa70::nextInChain, NameObjectEntryd8fa70::hashValue, NameObjectEntryd8fa70::pair, NameObjectEntryd8fa70::kEmptyChain: GUESS(low)
// Adapted bodies: none known. The string destructor and the string data release follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:84 and src/RE/G/GString.cpp:24 (MIT); those bodies were not opened.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();          // 00
    virtual void Slot01();           // 01
    virtual void Slot02();           // 02
    virtual void Slot03();           // 03
    virtual void Slot04();           // 04
    virtual void Slot05();           // 05
    virtual void Slot06();           // 06
    virtual void Slot07();           // 07
    virtual void Slot08();           // 08
    virtual void Slot09();           // 09
    virtual void Slot10();           // 0A
    virtual void Slot11();           // 0B
    virtual void Free(void* block);  // 0C
};

extern GMemoryHeap* gGlobalHeap;

class GString
{
public:
    // The low two bits of the descriptor word carry the heap kind.
    static constexpr std::uintptr_t kHeapTypeBits = 0x3;

    struct DataDesc
    {
        // Frees the descriptor when the last string lets go of it.
        void Release()
        {
            // Descriptors are shared between threads, so the count drops atomically.
            if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
                gGlobalHeap->Free(this);
            }
        }

        std::size_t capacity;
        // 08
        volatile long refCount;
    };

    union DescriptorWord
    {
        DataDesc* desc;
        std::uintptr_t bits;
    };

    ~GString()
    {
        reinterpret_cast<DataDesc*>(descriptor.bits & ~kHeapTypeBits)->Release();
    }

    DescriptorWord descriptor;
};

class GRefCountNTSImpl
{
public:
    void Release();

    std::uint64_t unk00;
};

// Owning reference to a non-thread-safe counted object.
struct ObjectRefd8fa70
{
    ~ObjectRefd8fa70()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;
};

struct NameObjectPaird8fa70
{
    GString name;
    ObjectRefd8fa70 target;
};

// Hash-set slot: chain link, cached hash, then the stored pair.
struct NameObjectEntryd8fa70
{
    // Chain value that marks a slot as empty.
    static constexpr std::intptr_t kEmptyChain = -2;

    void Clear();

    std::intptr_t nextInChain;
    std::size_t hashValue;
    // 10
    NameObjectPaird8fa70 pair;
};

static_assert(0x10 == offsetof(NameObjectEntryd8fa70, pair), "stored pair follows the chain link and hash");

