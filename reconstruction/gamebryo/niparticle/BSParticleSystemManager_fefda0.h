// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; symbol map names through the included headers; the pinned image listing; run-time type information).
// Code origin: adapted from the cited sibling body; order, tests and layout corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_6_o2.cpp:461
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141380000_c_f4.cpp:637 resembles BSResource::RHandleType::~RHandleType (found by the origin check; read after the match; nothing was adapted from it; CC0-1.0)
// BSMasterParticleSystem, emitterObjs, particles, index, unk15C, unk160, maxEmitterObj, maxParticlesPerFrame, destroyWhenNotInUse: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// BSMasterParticleSystem::AddEmitterObj, CullChildMarkersFunctor, CullChildMarkersFunctor::cull: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CullChildMarkers, ModelEntry, SceneHold, EntryQueues, EntryManager, Global219dee8 and the members of these classes: GUESS(low); the entry and its queues have the shape of those in the merged unmapped/support/FreeFunction_20c650.h
// kStateMask, kLoaded, kQueued, kLastUse, queued, state, root, system, a_entry, a_queue, a_desired, a_expected, a_object, a_functor, a_root, a_index, a_emitter, manager, current, expected, dropped, tail, moved, functor: GUESS(low)
// BSParticleSystemManager, QueuedMPS, RHandleType, ModelHandle, BSNonReentrantSpinLock, g_addQueueLock332e318: from BSParticleSystemManager_ff0110.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSParticleSystemManager_ff0110.h"
#include "unmapped/support/Global219dee8.h"

// The lists of entries that wait for their removal.
class EntryQueues
{
public:
    // noexcept: the exception data of the compared function has no state for this call
    void Push(ModelEntry* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0x19d710

    // Puts an entry on the list after the current one.
    void Enqueue(ModelEntry* a_entry) { Push(a_entry, index + 1); }

    std::uint8_t unk00[0x30];  // 00
    // volatile: other threads switch the current list with an interlocked exchange (0x19ca40)
    volatile std::uint32_t index;  // 30
};

// The owner of these lists. Partial view.
class EntryManager
{
public:
    std::uint8_t unk000[0x1F8];  // 000
    EntryQueues  queues;         // 1F8
};
static_assert(offsetof(EntryManager, queues) == 0x1F8, "EntryManager::queues offset");

// A model of the resource database. The top bits of its state say how far it is loaded, the others count its uses.
class ModelEntry
{
public:
    static constexpr long kStateMask = 0x70000000;
    static constexpr long kLoaded = 0x30000000;
    static constexpr long kQueued = 0x40000000;
    static constexpr long kLastUse = kLoaded + 1;

    // Swaps the state for a_desired if it still is a_expected; returns the state found.
    // atomic: several threads use and release an entry
    long CompareExchangeState(long a_desired, long a_expected) { return _InterlockedCompareExchange(&state, a_desired, a_expected); }

    // Gives one use back; the last one puts the entry on the manager's list.
    void Release()
    {
        EntryManager* const manager = static_cast<EntryManager*>(Global219dee8::unk);
        long                current = state;
        bool                dropped;
        do {
            const long expected = current;
            if (expected == kLastUse) {
                current = CompareExchangeState(kQueued, expected);
                if (current == expected) {
                    manager->queues.Enqueue(this);
                    return;
                }
                dropped = false;
            } else {
                current = CompareExchangeState(expected - 1, expected);
                dropped = current == expected;
            }
        } while (!dropped);
    }

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: the interlocked intrinsic takes a volatile long
    volatile long state;  // 0C
    void*         unk10;  // 10
    ModelEntry*   next;   // 18
    void*         unk20;  // 20
    NiAVObject*   root;   // 28
};
static_assert(offsetof(ModelEntry, root) == 0x28, "ModelEntry::root offset");

template <class T>
inline BSResource::RHandleType<T>::~RHandleType()
{
    if (entry) {
        entry->Release();
    }
}

// Holds one use of a scene object. The use is taken before the pointer is stored; NiPointer.h does it the other way round.
class SceneHold
{
public:
    explicit SceneHold(NiAVObject* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        object = a_object;
    }
    ~SceneHold()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    NiAVObject* get() const { return object; }

private:
    NiAVObject* object;  // 00
};

// A particle system that many emitters share.
class BSMasterParticleSystem : public NiNode
{
public:
    void AddEmitterObj(NiAVObject* a_emitter);  // callee at 0xffb870

    BSTArray<NiPointer<NiAVObject>> emitterObjs;           // 128
    BSTArray<void*>                 particles;             // 140
    std::int32_t                    index;                 // 158
    std::uint32_t                   unk15C;                // 15C
    std::uint16_t                   unk160;                // 160
    std::uint16_t                   maxEmitterObj;         // 162
    std::uint16_t                   maxParticlesPerFrame;  // 164
    bool                            destroyWhenNotInUse;   // 166
};
static_assert(offsetof(BSMasterParticleSystem, index) == 0x158, "BSMasterParticleSystem::index offset");
static_assert(offsetof(BSMasterParticleSystem, destroyWhenNotInUse) == 0x166, "BSMasterParticleSystem::destroyWhenNotInUse offset");

// guess: hides the editor markers among the children.
struct CullChildMarkersFunctor
{
    bool cull;  // 00
};

void CullChildMarkers(NiAVObject* a_root, CullChildMarkersFunctor& a_functor);  // callee at 0xff06e0
