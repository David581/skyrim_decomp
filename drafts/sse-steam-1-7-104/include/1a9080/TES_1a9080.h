// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, NiRefObject, NiAVObject: EXE_RTTI
// NiPointer, DeleteThis, IncRefCount, DecRefCount, parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::Function1a9080, SpareNodeSet, SpareNodeEntry, spareNodes, owner, nodes, next, held, holders, remaining, previous, incoming, candidate, slot, unk00, unk10, unk18, unk28: GUESS(low)
// kNotListed, kNoneFree, kFound, kSpareNodeCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // holders on other threads share the count, so it rises atomically
    void IncRefCount() { _InterlockedIncrement(&holders); }

    void DecRefCount()
    {
        // the holder that drops the last reference deletes the object
        const std::uint32_t remaining = _InterlockedDecrement(&holders);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    volatile long holders;
};

class NiAVObject : public NiRefObject
{
public:
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    // 30
    NiAVObject* parent;
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "parent at 0x30");

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* object)
    {
        if (held != object) {
            if (object) {
                object->IncRefCount();
            }
            T* previous = held;
            held = object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& other)
    {
        if (held != other.held) {
            T* previous = held;
            T* incoming = other.held;
            if (incoming) {
                incoming->IncRefCount();
            }
            held = incoming;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    T* held;
};

// Guess: a few prepared nodes kept for one owner; a node without a parent is free to hand out.
struct SpareNodeSet
{
    enum : std::int32_t
    {
        kSpareNodeCount = 3
    };

    NiPointer<NiAVObject> nodes[kSpareNodeCount];
};

// One link of the owner list.
struct SpareNodeEntry
{
    const void* owner;
    SpareNodeSet* nodes;
    SpareNodeEntry* next;
};

class TES
{
public:
    enum : std::uint32_t
    {
        kNotListed = 0,
        kNoneFree = 1,
        kFound = 2
    };

    // Guess: hands out a free spare node of the owner; the result says whether the owner was listed
    // and whether a node was free.
    std::uint32_t Function1a9080(const void* owner, NiPointer<NiAVObject>& node);

    std::uint8_t unk00[0x290];
    // 290
    SpareNodeEntry* spareNodes;
};
static_assert(offsetof(TES, spareNodes) == 0x290, "spare node list at 0x290");
