// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: adapted from the merged bssystem/BSQueuedResourceCollection_193770.h, for two other databases, and from the merged unmapped/support/Handle42a5f0 for the release of an entry.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: both Add functions and the constructors of QueuedEntry42bf50, from BSQueuedResourceCollection::Add and QueuedResourceEntry in bssystem/BSQueuedResourceCollection_193770.h, which follow the sibling place below (CC0-1.0); the move constructor of EntryHandle42bf50, from ModelHandle in the same header; its destructor, from Handle42a5f0::Function42a5f0 in unmapped/support/Handle42a5f0.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_6_f4.cpp:322
// BSQueuedResourceCollection: EXE_RTTI; the two specialisations stand beside the merged template, whose queue holds handles of the model database only
// BSQueuedResourceCollection::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSResource, EntryDB, BSFaceGenDB, TRI, BShkbHkxDB, DBTraits: EXE_RTTI; forward-declared only
// QueuedEntry42bf50, Handle, handle, name, Database42bf50, Databasebc7470, GetManager, Database, Entry, queue: GUESS(low) STANDIN
// EntryHandle42bf50, entry, held, manager, current, done, expected, kLastReference42bf50, kQueued42bf50: GUESS(low) STANDIN; the merged EntryHandle51a180 has the same release, but empties the other handle by a swap when it is moved
// Entry42bf50, CompareExchangeState, unk00, unk08, state, ReleaseQueue42bf50, Function42ee60, Enqueue, count, Manager42bf50, unk000: GUESS(low) STANDIN; as in the merged unmapped/support/Handle42a5f0.h, whose callee does not say that it throws nothing
// a_handle, a_pending, a_name, a_rhs, a_entry, a_order, a_desired, a_expected, Unk0F, Unk10, Unk11, Unk12: GUESS(low)
// BSQueuedResourceCollectionBase, pendingCount, BSTArray, BSTSmallArrayHeapAllocator, BSFixedString, Entrybeb180, Managerbeb180, Global31e1180, Global32045f0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/Global31e1180.h"
#include "../unmapped/support/Handlebeb180.h"
#include "BSQueuedResourceCollection_193770.h"

namespace BSFaceGenDB
{
    namespace TRI
    {
        struct DBTraits;
    }
}

namespace BShkbHkxDB
{
    struct DBTraits;
}

// The state of an entry with one holder left, and the state of one handed to a release queue.
constexpr long kLastReference42bf50 = 0x30000001;
constexpr long kQueued42bf50 = 0x40000000;

// A resource of the database whose manager is at 0x31e1180. A partial view.
class Entry42bf50
{
public:
    // Swaps the state word for a_desired when it still is a_expected; returns the value found.
    long CompareExchangeState(long a_desired, long a_expected)
    {
        // atomic, because holders on several threads release the entry
        return _InterlockedCompareExchange(&state, a_desired, a_expected);
    }

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: the state word is changed by several threads through the interlocked compare-exchange above
    volatile long state;  // 0C
};

// The entries that wait for their release.
class ReleaseQueue42bf50
{
public:
    // noexcept: the exception data of 0x42bf50 has no terminate state around this call, although it is made in a destructor
    void Function42ee60(Entry42bf50* a_entry, std::int32_t a_order) noexcept;  // callee at 0x42ee60

    // Queues an entry behind everything already counted.
    void Enqueue(Entry42bf50* a_entry) { Function42ee60(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};

// The manager of that database. A partial view.
class Manager42bf50
{
public:
    std::uint8_t       unk000[0x1F8];  // 000
    ReleaseQueue42bf50 queue;          // 1F8
};
static_assert(offsetof(Manager42bf50, queue) == 0x1F8, "Manager42bf50::queue offset");

// The database whose manager is at 0x31e1180.
struct Database42bf50
{
    using Entry = Entry42bf50;

    // The manager of the database.
    static Manager42bf50* GetManager() { return static_cast<Manager42bf50*>(Global31e1180::unk); }
};

// The database whose manager is at 0x32045f0.
struct Databasebc7470
{
    using Entry = Entrybeb180;

    // The manager of the database.
    static Managerbeb180* GetManager() { return static_cast<Managerbeb180*>(Global32045f0::unk); }
};

// Keeps an entry of a database alive.
template <class Database>
class EntryHandle42bf50
{
public:
    using Entry = typename Database::Entry;

    // Takes the entry over.
    EntryHandle42bf50(EntryHandle42bf50&& a_rhs) : entry(a_rhs.entry) { a_rhs.entry = nullptr; }

    // Drops one reference; an entry in its last-reference state is marked queued and handed to the manager.
    ~EntryHandle42bf50()
    {
        Entry* const held = entry;
        if (!held) {
            return;
        }
        auto* const manager = Database::GetManager();
        long        current = held->state;
        bool        done;
        do {
            const long expected = current;
            if (expected == kLastReference42bf50) {
                current = held->CompareExchangeState(kQueued42bf50, expected);
                if (current == expected) {
                    manager->queue.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                current = held->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    Entry* entry;  // 00
};

// One queued resource and the name it is wanted for.
template <class Handle>
struct QueuedEntry42bf50
{
    // Takes the handle over.
    QueuedEntry42bf50(Handle&& a_handle, const BSFixedString& a_name) : handle(static_cast<Handle&&>(a_handle)), name(a_name) {}
    // Takes the handle over.
    QueuedEntry42bf50(QueuedEntry42bf50&& a_rhs) : handle(static_cast<Handle&&>(a_rhs.handle)), name(a_rhs.name) {}

    Handle        handle;  // 00
    BSFixedString name;    // 08
};
static_assert(sizeof(QueuedEntry42bf50<EntryHandle42bf50<Database42bf50>>) == 0x10, "QueuedEntry42bf50 size");

// The queued shape data of faces.
template <>
class BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2> : public BSQueuedResourceCollectionBase
{
public:
    using Handle = EntryHandle42bf50<Database42bf50>;

    ~BSQueuedResourceCollection() override;  // 00
    void Unk0F() override;                   // 0F
    void Unk10() override;                   // 10
    void Unk11() override;                   // 11
    virtual void Unk12();                    // 12

    // Queues a resource, and counts it when it is still on its way.
    void Add(Handle&& a_handle, bool a_pending, const BSFixedString& a_name);  // compared: 0x42bf50

    BSTArray<QueuedEntry42bf50<Handle>, BSTSmallArrayHeapAllocator<sizeof(QueuedEntry42bf50<Handle>) * 2>> queue;  // 58
};
static_assert(sizeof(BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2>) == 0x88, "the size its deleting destructor frees");

// The queued animation files.
template <>
class BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2> : public BSQueuedResourceCollectionBase
{
public:
    using Handle = EntryHandle42bf50<Databasebc7470>;

    ~BSQueuedResourceCollection() override;  // 00
    void Unk0F() override;                   // 0F
    void Unk10() override;                   // 10
    void Unk11() override;                   // 11
    virtual void Unk12();                    // 12

    // Queues a resource, and counts it when it is still on its way.
    void Add(Handle&& a_handle, bool a_pending, const BSFixedString& a_name);  // compared: 0xbc7470

    BSTArray<QueuedEntry42bf50<Handle>, BSTSmallArrayHeapAllocator<sizeof(QueuedEntry42bf50<Handle>) * 2>> queue;  // 58
};
static_assert(sizeof(BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2>) == 0x88, "BSQueuedResourceCollection size");
