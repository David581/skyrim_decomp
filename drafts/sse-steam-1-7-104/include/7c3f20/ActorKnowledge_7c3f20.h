// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, NiRefObject: EXE_RTTI
// NiPointer, BSTArray, DeleteThis, capacity, size, clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorKnowledge::ReleaseAll, ActorKnowledge::DetachFromActors, g_knowledgeList3250810, DropReference, refTotal, held, entries, first, index, count, unk*: GUESS(low)
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resembles the null-checked release; not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (resembles the null-checked release; not opened)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DropReference()
    {
        // the thread that drops the final reference destroys the object
        if (_InterlockedExchangeAdd(&refTotal, -1) == 1) {
            DeleteThis();
        }
    }

    // 08
    volatile long refTotal;
    // 0C
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (held) {
            held->DropReference();
        }
    }

    T* operator->() const { return held; }

    T* held;
};

template <class T>
struct BSTArray
{
    // Destroys every element and leaves the storage for reuse.
    void clear()
    {
        if (T* const first = entries) {
            const std::uint32_t count = size;
            for (std::uint32_t index = 0; index < count; ++index) {
                first[index].~T();
            }
            size = 0;
        }
    }

    // 00
    T* entries;
    // 08
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    std::uint32_t unk14;
};

class ActorKnowledge : public NiRefObject
{
public:
    // Detaches every knowledge record from its actors, then drops the whole list.
    static void ReleaseAll();

    void DetachFromActors();

    std::uint8_t unk10[0x38];
};
static_assert(0x48 == sizeof(ActorKnowledge), "size of a knowledge record in the CrashLogger layout");

extern BSTArray<NiPointer<ActorKnowledge>> g_knowledgeList3250810;
