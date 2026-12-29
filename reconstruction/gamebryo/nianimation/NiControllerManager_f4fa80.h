// Source exposure: mixed (CommonLibSSE-NG declarations; through NiDefaultAVObjectPalette_eff690.h, GPL-3.0 powerof3/CommonLibSSE declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_c_f4.cpp:764
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_c_f4.cpp:741 (similar body: BSAnimNoteListener::operator new, operatornew in the origin check)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiTimeController, RE::BSAnimNoteListener, objectPalette, cumulative, stringMap, tempBlendSeqs, activeSequences, listener, NiTimeController::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members used here
// NiTimeController::Start, ::Stop, ::Update, ::SetTarget, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SequenceArrayBase, SequenceArray, SequenceStorage, SequenceSet, BlendSequenceSet, kManagerCapacity, SequenceEntry, SequenceMap, Allocate, Reserve, sequences, sequence, name, data, capacity, firstFree, count, growBy, freeCount, lastFree, sentinel, entries, g_sequenceSentinel20cf20c, unk00, unk08, unk20, SequenceEntry::next: GUESS(low)
// NiControllerManager::NiControllerManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// receivers, BSAnimReceiverType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReceiverArray: GUESS(low); an NiTPrimitiveArray there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiDefaultAVObjectPalette_eff690.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class NiObjectNET;

class NiTimeController : public NiObject
{
public:
    NiTimeController();
    ~NiTimeController() override;
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    bool IsEqual(NiObject* a_object) override;              // 1C
    virtual void Start(float a_time);                       // 25
    virtual void Stop();                                    // 26
    virtual void Update(float a_time) = 0;                  // 27
    virtual void SetTarget(NiObjectNET* a_target);          // 28


    std::uint16_t     flags;             // 10
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController flags offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

struct BSAnimReceiverType;

// The array of the receivers a listener tells about notes.
class ReceiverArray
{
public:
    virtual ~ReceiverArray();

    BSAnimReceiverType** data;       // 08
    std::uint16_t        capacity;   // 10
    std::uint16_t        firstFree;  // 12
    std::uint16_t        count;      // 14
    std::uint16_t        growBy;     // 16
};
static_assert(sizeof(ReceiverArray) == 0x18, "ReceiverArray size");

class BSAnimNoteListener
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSAnimNoteListener();

    ReceiverArray receivers;  // 00
};
static_assert(sizeof(BSAnimNoteListener) == 0x18, "BSAnimNoteListener size");

class NiControllerSequence : public NiObject
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    bool IsEqual(NiObject* a_object) override;              // 1C
};

// The array of the sequences the manager holds.
class SequenceArrayBase
{
public:
    SequenceArrayBase(std::uint16_t a_capacity, std::uint16_t a_growBy) :
        capacity(a_capacity),
        firstFree(0),
        count(0),
        growBy(a_growBy)
    {
        if (capacity > 0) {
            data = Allocate(capacity);
        } else {
            data = nullptr;
        }
    }
    static NiPointer<NiControllerSequence>* Allocate(std::uint32_t a_count);
    virtual ~SequenceArrayBase();

    NiPointer<NiControllerSequence>* data;       // 08
    std::uint16_t                    capacity;   // 10
    std::uint16_t                    firstFree;  // 12
    std::uint16_t                    count;      // 14
    std::uint16_t                    growBy;     // 16
};
static_assert(sizeof(SequenceArrayBase) == 0x18, "SequenceArrayBase size");

class SequenceArray : public SequenceArrayBase
{
public:
    SequenceArray() : SequenceArrayBase(0, 10) {}
    ~SequenceArray() override;
};

// A set of sequences.
class SequenceStorage
{
public:
    explicit SequenceStorage(std::uint32_t a_capacity = 0) : data(nullptr), capacity(0), count(0)
    {
        if (a_capacity > 0) {
            Reserve(a_capacity);
        }
    }
    ~SequenceStorage();
    void Reserve(std::uint32_t a_capacity);

    NiControllerSequence** data;      // 00
    std::uint32_t          capacity;  // 08
    std::uint32_t          count;     // 0C
};

class SequenceSet : public SequenceStorage
{
public:
    explicit SequenceSet(std::uint32_t a_capacity = 0) : SequenceStorage(a_capacity) {}
};
static_assert(sizeof(SequenceSet) == 0x10, "SequenceSet size");

// The sequences a blend is made of; it holds references, so its destructor is not the one of SequenceSet.
class BlendSequenceSet : public SequenceStorage
{
public:
    explicit BlendSequenceSet(std::uint32_t a_capacity = 0) : SequenceStorage(a_capacity) {}
    ~BlendSequenceSet();
};
static_assert(sizeof(BlendSequenceSet) == 0x10, "BlendSequenceSet size");

struct SequenceEntry
{
    const char*           name;      // 00
    NiControllerSequence* sequence;  // 08
    SequenceEntry*        next;      // 10
};
static_assert(sizeof(SequenceEntry) == 0x18, "SequenceEntry size");

extern SequenceEntry g_sequenceSentinel20cf20c;

// The hash table from the name of a sequence to the sequence; empty at first.
class SequenceMap
{
public:
    SequenceMap() : capacity(0), freeCount(0), lastFree(0), sentinel(&g_sequenceSentinel20cf20c), entries(nullptr) {}
    ~SequenceMap();

    std::uint64_t  unk00;      // 00
    std::uint32_t  unk08;      // 08
    std::uint32_t  capacity;   // 0C
    std::uint32_t  freeCount;  // 10
    std::uint32_t  lastFree;   // 14
    SequenceEntry* sentinel;   // 18
    std::uint64_t  unk20;      // 20
    SequenceEntry* entries;    // 28
};
static_assert(sizeof(SequenceMap) == 0x30, "SequenceMap size");

class NiControllerManager : public NiTimeController
{
public:
    NiControllerManager(NiObjectNET* a_target, bool a_cumulative);  // compared: 0xf4fa80
    ~NiControllerManager() override;

    void Update(float a_time) override;                     // 27
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    bool IsEqual(NiObject* a_object) override;              // 1C

    SequenceArray                sequences;        // 48
    SequenceSet                  activeSequences;  // 60
    SequenceMap                  stringMap;        // 70
    BSAnimNoteListener*          listener;         // A0
    bool                         cumulative;       // A8
    BlendSequenceSet             tempBlendSeqs;    // B0
    NiPointer<NiAVObjectPalette> objectPalette;    // C0
};
static_assert(offsetof(NiControllerManager, stringMap) == 0x70, "stringMap offset");
static_assert(offsetof(NiControllerManager, objectPalette) == 0xC0, "objectPalette offset");
static_assert(sizeof(NiControllerManager) == 0xC8, "NiControllerManager size");
