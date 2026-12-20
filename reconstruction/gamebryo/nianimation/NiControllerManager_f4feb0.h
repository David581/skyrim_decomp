// Source exposure: mixed (community headers; a function size from the CrashLogger PDB, no names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiControllerSequence, NiTimeController, NiObjectNET, NiObject, NiRefObject: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, _refCount, NiObjectNET, NiTimeController, target, name, accumRootName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy, BSFixedString::HasValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSFixedString::value: GUESS(low); CommonLibSSE-NG calls it _data
// NiControllerManager::Functionf4feb0, AddSequence, SequenceSource, Functionf55640, unk10, unk18, SequenceArray, SequenceSet, SequenceMap, data, capacity, firstFree, count, growBy, unk00, unk08, free, good, sentinel, unk20, entries, unk0E: GUESS(low)
// NiControllerManager::sequenceArray, NiControllerManager::activeSequences, NiControllerManager::stringMap, NiControllerManager::listener, NiControllerManager::cumulative, NiControllerManager::tempBlendSeqs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the stand-in types are sized as the layout gives
// Adapted bodies: none; no body is taken from CommonLibSSE-NG (declarations only). NiPointer comes from the shared header reconstruction/gamebryo/nimain/NiPointer_f15600.h, which states its own origin.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiPointer_f15600.h"

class BSFixedString
{
public:
    void Copy(const BSFixedString& a_other);
    bool HasValue() const;

    const char* value;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};

class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString name;         // 10
    std::uint8_t  unk18[0x18];  // 18
};

class NiTimeController : public NiObject
{
public:
    std::uint8_t unk10[0x28];  // 10
    NiObjectNET* target;       // 38
    std::uint8_t unk40[0x8];   // 40
};

class NiControllerSequence : public NiObject
{
public:
    std::uint8_t  unk10[0x78];  // 10
    BSFixedString accumRootName;  // 88
};

// A source object the sequence lookup reads from; only passed through.
class SequenceSource;

void Functionf55640(SequenceSource* a_source, std::uint32_t a_index, NiPointer<NiControllerSequence>* a_out);

// Stand-ins for the engine's sequence containers; only their size and field types are modelled.
struct SequenceArray
{
    void*                  vtable;     // 00
    NiControllerSequence** data;       // 08
    std::uint16_t          capacity;   // 10
    std::uint16_t          firstFree;  // 12
    std::uint16_t          count;      // 14
    std::uint16_t          growBy;     // 16
};
static_assert(sizeof(SequenceArray) == 0x18, "SequenceArray size");

struct SequenceSet
{
    NiControllerSequence** data;      // 00
    std::uint16_t          capacity;  // 08
    std::uint16_t          count;     // 0A
    std::uint16_t          growBy;    // 0C
    std::uint16_t          unk0E;     // 0E
};
static_assert(sizeof(SequenceSet) == 0x10, "SequenceSet size");

// Name-keyed hash table laid out as the engine's scatter table.
struct SequenceMap
{
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t free;      // 10
    std::uint32_t good;      // 14
    void*         sentinel;  // 18
    std::uint64_t unk20;     // 20
    void*         entries;   // 28
};
static_assert(sizeof(SequenceMap) == 0x30, "SequenceMap size");

class BSAnimNoteListener;

class NiControllerManager : public NiTimeController
{
public:
    bool                  AddSequence(NiControllerSequence* a_sequence, const BSFixedString& a_name, bool a_storeAnimations);
    NiControllerSequence* Functionf4feb0(SequenceSource* a_source, std::uint32_t a_index, const BSFixedString& a_name);  // compared: 0xf4feb0

    SequenceArray       sequenceArray;    // 48
    SequenceSet         activeSequences;  // 60
    SequenceMap         stringMap;        // 70
    BSAnimNoteListener* listener;         // A0
    bool                cumulative;       // A8
    SequenceSet         tempBlendSeqs;    // B0
};
static_assert(offsetof(NiControllerManager, tempBlendSeqs) == 0xB0, "tempBlendSeqs offset");
static_assert(offsetof(NiControllerManager, listener) == 0xA0, "listener offset");
