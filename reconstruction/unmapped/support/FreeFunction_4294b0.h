// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names, sibling-build symbol names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the walk follows TerrainTable::ForEach511fd0 (reconstruction/unmapped/support/TerrainTable_511fd0.cpp), the handle follows Handle42a590::Function42a590 (reconstruction/unmapped/support/Handle42a590.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ForEach and HasFinishedEntry, from TerrainTable::ForEach511fd0 (unmapped/support/TerrainTable_511fd0.cpp); EntryHandle4294b0::~EntryHandle4294b0, from Handle42a590::Function42a590 (unmapped/support/Handle42a590.cpp)
// BSFaceGenDB, FG, CoordData, TRI, TriData: EXE_RTTI STANDIN; CoordData is declared again because the merged unmapped/support/CoordData_428530.h brings a pointer class whose copies are not counted
// EntryTable4294b0, Entry4294b0, EntryHandle4294b0, Manager4294b0, ReleaseQueues4294b0, DataPointer4294b0, CoordDatabase4294b0, TriDatabase4294b0, EntryList4294b0, EntryPrinter4294b0: GUESS(low) STANDIN; the parts of a resource database that a walk over its entries uses; EntryDB_246390.h has the table with a state word that is not volatile
// ForEach, HasFinishedEntry, Enqueue, Push, Instance, Tombstone, AddRef, ReleaseData, Database, Visitor, Entry, Data, T: GUESS(low)
// table, tableSize, ctrl, entry, data, releaseQueues, turn, modes, ptr, text, stream, writer: GUESS(low)
// unk00, unk000, unk0C, unk10, unk58: GUESS(low)
// kStateMask, kStateLoaded, kStateFailed, kLoadedLastHolder, kReaderMask: GUESS(low)
// Function118990, Call_42f0b0, Function42edf0, Function42ee60, g_tombstone20b06a0, g_tombstone20b06a4, g_format18412d0: GUESS(low)
// a_buffer, a_size, a_format, a_ptr, a_queues, a_entry, a_queue, a_data, a_object, a_other, a_index, a_visitor, a_handle: GUESS(low)
// current, expected, index, state, held, manager, done, list, name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bssystem/NiStream.h"
#include "BaseData_4279d0.h"
#include "FreeFunction_427c80.h"
#include "FreeFunction_42b240.h"
#include "Global31e1178.h"
#include "Global31e1180.h"

// Writes formatted text into a buffer.
// noexcept: the compared exception data has no state for this call, though the visitor holds a reference to the data there
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...) noexcept;  // callee at 0x118990

// Drops one reference to a morph file's data and deletes the data with the last one.
void Call_42f0b0(void* a_ptr);  // callee at 0x42f0b0

// Append an entry to the release queue that a_queue picks.
// noexcept: called from a destructor, and the compared exception data has no state for these calls
void Function42edf0(void* a_queues, void* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0x42edf0
// noexcept: as above
void Function42ee60(void* a_queues, void* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0x42ee60

namespace BSFaceGenDB
{
    namespace FG
    {
        // The face shape that a file describes.
        class CoordData : public BaseData
        {
        private:
            Owner_42b240 modes;  // 10
        };
        static_assert(sizeof(CoordData) == 0xC8, "CoordData size");
    }

    namespace TRI
    {
        // The morphs that a file describes; what the members are is not known.
        class TriData : public BaseData
        {
        public:
            std::uint64_t unk10[9];  // 10
            C427c80*      unk58;     // 58
        };
        static_assert(sizeof(TriData) == 0x60, "TriData size");
    }
}

// Drops one reference to a face shape and deletes the shape with the last one.
inline void ReleaseData(BSFaceGenDB::FG::CoordData* a_data)
{
    // volatile: the interlocked intrinsic takes a volatile long; the count is shared between threads
    if (a_data && _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_data->uiRefCount)) == 0) {
        delete a_data;
    }
}

// Drops one reference to a set of morphs.
inline void ReleaseData(BSFaceGenDB::TRI::TriData* a_data) { Call_42f0b0(a_data); }

// Holds one reference to the data of an entry.
template <class T>
class DataPointer4294b0
{
public:
    // Takes one more reference to the same data.
    DataPointer4294b0(const DataPointer4294b0& a_other) : ptr(a_other.ptr) { AddRef(a_other.ptr); }

    // Gives the reference back.
    ~DataPointer4294b0() { ReleaseData(ptr); }

    // The data itself.
    T* operator->() const { return ptr; }

    // Counts one more holder, if there is an object.
    static void AddRef(T* a_object)
    {
        if (a_object) {
            // volatile: the interlocked intrinsic takes a volatile long; the count is shared between threads
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->uiRefCount));
        }
    }

    T* ptr;  // 00
};

// Mark a slot of the tables whose entry was removed.
extern std::uint32_t g_tombstone20b06a0;
extern std::uint32_t g_tombstone20b06a4;

// What the walk needs to know about the database of face shapes.
struct CoordDatabase4294b0
{
    using Data = DataPointer4294b0<BSFaceGenDB::FG::CoordData>;

    static void* Instance() { return Global31e1178::unk; }
    static void* Tombstone() { return &g_tombstone20b06a0; }
    static void  Push(void* a_queues, void* a_entry, std::uint32_t a_queue) { Function42edf0(a_queues, a_entry, a_queue); }
};

// What the walk needs to know about the database of morphs.
struct TriDatabase4294b0
{
    using Data = DataPointer4294b0<BSFaceGenDB::TRI::TriData>;

    static void* Instance() { return Global31e1180::unk; }
    static void* Tombstone() { return &g_tombstone20b06a4; }
    static void  Push(void* a_queues, void* a_entry, std::uint32_t a_queue) { Function42ee60(a_queues, a_entry, a_queue); }
};

// A resource that a database keeps. The state word holds the state in its upper bits and the number of holders below.
template <class Database>
class Entry4294b0
{
public:
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kStateLoaded = 0x30000000;
    // guess: a load that failed; an entry that its last holder has queued for release gets the same state
    static constexpr std::uint32_t kStateFailed = 0x40000000;
    static constexpr long          kLoadedLastHolder = 0x30000001;

    std::uint32_t           unk00[3];  // 00
    // volatile: other threads change the word with interlocked operations, as in the merged unmapped/support/Handle19adc0.h
    volatile long           ctrl;      // 0C
    std::uint64_t           unk10[3];  // 10
    typename Database::Data data;      // 28
};

// The queues of entries that wait for their release.
template <class Database>
struct ReleaseQueues4294b0
{
    // Appends an entry to the queue after the current one.
    void Enqueue(Entry4294b0<Database>* a_entry) { Database::Push(this, a_entry, turn + 1); }

    std::uint64_t unk00[6];  // 00
    std::uint32_t turn;      // 30
};

// A database, up to its release queues.
template <class Database>
struct Manager4294b0
{
    std::uint64_t                 unk000[63];     // 000
    ReleaseQueues4294b0<Database> releaseQueues;  // 1F8
};

// Holds one reference to an entry.
template <class Database>
class EntryHandle4294b0
{
public:
    // Takes over a reference that the caller has counted.
    explicit EntryHandle4294b0(Entry4294b0<Database>* a_entry) : entry(a_entry) {}

    // Drops the reference; a loaded entry without other holders is marked and queued for its release.
    ~EntryHandle4294b0()
    {
        Entry4294b0<Database>* const held = entry;
        if (!held) {
            return;
        }
        Manager4294b0<Database>* const manager = static_cast<Manager4294b0<Database>*>(Database::Instance());
        long current = held->ctrl;
        bool done;
        do {
            const long expected = current;
            if (expected == Entry4294b0<Database>::kLoadedLastHolder) {
                // the state word is shared between threads
                current = _InterlockedCompareExchange(&held->ctrl, Entry4294b0<Database>::kStateFailed, expected);
                if (current == expected) {
                    manager->releaseQueues.Enqueue(held);
                    return;
                }
                done = false;
            } else {
                // the state word is shared between threads
                current = _InterlockedCompareExchange(&held->ctrl, expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    Entry4294b0<Database>* entry;  // 00
};

// The hash table of the entries of a database, behind a reader count.
template <class Database>
class EntryTable4294b0
{
public:
    static constexpr long kReaderMask = 0x7FFFFFFF;

    using Entry = Entry4294b0<Database>;

    // Calls the visitor with every entry that is loaded or failed.
    template <class Visitor>
    void ForEach(Visitor& a_visitor);  // compared: 0x4294b0, 0x429670, 0xfc9ec0

    // Tells whether the slot holds an entry that is loaded or failed.
    bool HasFinishedEntry(std::uint32_t a_index) const
    {
        const Entry* const entry = table[a_index];
        if (!entry || entry == static_cast<const Entry*>(Database::Tombstone())) {
            return false;
        }
        const std::uint32_t state = entry->ctrl & Entry::kStateMask;
        return state == Entry::kStateLoaded || state == Entry::kStateFailed;
    }

    Entry**       table;      // 00
    std::uint32_t tableSize;  // 08
    std::uint32_t unk0C[4];   // 0C
    long          ctrl;       // 1C
};

// Holds the table as a reader, skips empty and removed slots and entries that are neither loaded nor failed, and holds
// each remaining entry while the visitor works on it.
template <class Database>
template <class Visitor>
void EntryTable4294b0<Database>::ForEach(Visitor& a_visitor)
{
    long current = ctrl;
    long expected;
    do {
        expected = current & kReaderMask;
        // the reader count is shared between threads
        current = _InterlockedCompareExchange(&ctrl, expected + 1, expected);
    } while (current != expected);

    for (std::uint32_t index = 0; index < tableSize; ++index) {
        if (!HasFinishedEntry(index)) {
            continue;
        }
        Entry* const entry = table[index];
        // one more holder; the state word is shared between threads
        _InterlockedIncrement(&entry->ctrl);
        const EntryHandle4294b0<Database> handle(entry);
        a_visitor(handle);
    }

    // one reader less; the count is shared between threads
    _InterlockedDecrement(&ctrl);
    _mm_mfence();  // full fence: what the walk did stays inside the lock
}

// Where a list of entries is written, with room for one line. The merged FreeFunction_429170.h has it as Work_429170, without the stream type.
struct EntryList4294b0
{
    char            text[0x208];  // 000
    NiBinaryStream* stream;       // 208
};
static_assert(offsetof(EntryList4294b0, stream) == 0x208, "EntryList4294b0::stream offset");

// The format of a line; takes a count and a name.
extern const char g_format18412d0[];

// Writes a line about an entry: how many others hold its data, and the name of the data.
struct EntryPrinter4294b0
{
    // Formats the line and sends it to the stream.
    template <class Database>
    void operator()(const EntryHandle4294b0<Database>& a_handle) const
    {
        EntryList4294b0* const        list = writer;
        const typename Database::Data data = a_handle.entry->data;
        const char* const             name = data->Name.value;
        Function118990(list->text, sizeof(list->text), g_format18412d0, data->uiRefCount - 1, name);
        list->stream->AdvanceChars(list->text);
    }

    EntryList4294b0* writer;  // 00
};
