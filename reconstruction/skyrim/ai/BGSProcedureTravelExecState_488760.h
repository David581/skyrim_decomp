// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_2_o2.cpp:1505
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTravelExecState: EXE_RTTI
// BGSProcedureTravelExecState::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IPackageDataAIWorldLocationHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureTravelExecState::unk22: GUESS(low)
// BSFixedString, BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the function touches
// BGSLoadFormBuffer, BGSLoadFormBuffer::LoadDataEndian, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the function uses
// IAIWorldLocation, IAIWorldLocation::LoadGame, AIWorldLocationFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationCreator_488760, LocationCreator_488760::Create, LocationCreatorEntry_488760, LocationCreatorEntry_488760::name, LocationCreatorEntry_488760::creator, LocationCreatorEntry_488760::next, AIWorldLocationFactory::unk000, AIWorldLocationFactory::capacity, AIWorldLocationFactory::unk010, AIWorldLocationFactory::sentinel, AIWorldLocationFactory::unk020, AIWorldLocationFactory::entries, HashPointer_ce25f0, GetLocationFactory_449860, IAIWorldLocation::Slot00 to IAIWorldLocation::Slot14, a_out, a_key, a_name: GUESS(low)
// BSPathingRequest, BSTSmartPointer, PathingStreamLoadGame::Stream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest::refCount, BSTSmartPointer::ptr, BSTSmartPointer::Release, PathingStreamRead::Slot00 to PathingStreamRead::Slot0C, PathingStreamLoadGame::buffer, a_request, a_object: GUESS(low)
// IPackageData, BGSPackageDataList, BGSPackageDataList::GetByUID, CustomActorPackageData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_buffer, a_customData, BGSProcedureTravelExecState::destination, BGSProcedureTravelExecState::packLocData, BGSProcedureTravelExecState::request, BGSProcedureTravelExecState::newPackage, BGSProcedureTravelExecState::doneClothesChange, BGSProcedureTravelExecState::atDestination, AIWorldLocationFactory::GetCreator, PathingStreamRead, PathingStreamRead::ReadRequest, PathingStreamLoadGame, CustomActorPackageData::packageData, a_uid: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BGSLoadFormBuffer::LoadString, a_elementSize, a_string: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

// Holds a pooled string that the engine's string table counts.
class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class BGSLoadFormBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70, declared only
    void LoadString(BSFixedString& a_string);  // callee at 0x637c30, declared only
};

// A place in the world that a package procedure works at. Only the slot the function calls is named.
class IAIWorldLocation
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void LoadGame(BGSLoadFormBuffer* a_buffer);  // 15
};

// Makes the objects of one registered type.
class LocationCreator_488760
{
public:
    virtual ~LocationCreator_488760();        // 00
    virtual IAIWorldLocation* Create();  // 01
};

struct LocationCreatorEntry_488760
{
    const char*              name;     // 00
    LocationCreator_488760*      creator;  // 08
    LocationCreatorEntry_488760* next;     // 10
};
static_assert(sizeof(LocationCreatorEntry_488760) == 0x18, "LocationCreatorEntry_488760 size");

void HashPointer_ce25f0(std::uint32_t& a_out, const char* a_key);  // callee at 0xce25f0, declared only

// The factory of world locations: a hash table from type name to creator.
class AIWorldLocationFactory
{
public:
    // Returns the creator registered for the type name, or null.
    LocationCreator_488760* GetCreator(const BSFixedString& a_name) const
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_name.data);
        LocationCreatorEntry_488760* const table = entries;
        if (!table) {
            return nullptr;
        }
        LocationCreatorEntry_488760* entry = &table[hash & (capacity - 1)];
        if (!entry->next) {
            return nullptr;
        }
        do {
            if (entry->name == a_name.data) {
                return entry->creator;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return nullptr;
    }

    std::uint8_t             unk000[0xC];    // 000
    std::uint32_t            capacity;       // 00C
    std::uint8_t             unk010[0x8];    // 010
    LocationCreatorEntry_488760* sentinel;       // 018
    std::uint8_t             unk020[0x180];  // 020
    LocationCreatorEntry_488760* entries;        // 1A0
};
static_assert(offsetof(AIWorldLocationFactory, capacity) == 0xC, "AIWorldLocationFactory::capacity offset");
static_assert(offsetof(AIWorldLocationFactory, sentinel) == 0x18, "AIWorldLocationFactory::sentinel offset");
static_assert(offsetof(AIWorldLocationFactory, entries) == 0x1A0, "AIWorldLocationFactory::entries offset");

AIWorldLocationFactory* GetLocationFactory_449860();  // callee at 0x449860, declared only

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    long refCount;  // 08
};
static_assert(offsetof(BSPathingRequest, refCount) == 0x8, "BSPathingRequest::refCount offset");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer() { Release(ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const next = a_rhs.ptr;
        T* const old = ptr;
        if (next != old) {
            if (next) {
                // the count is shared across threads
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            Release(old);
        }
        return *this;
    }

private:
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }

    T* ptr;  // 00
};

// Reads pathing objects back from a stream of bytes. Only the slot the function calls is named.
class PathingStreamRead
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void ReadRequest(BSTSmartPointer<BSPathingRequest>& a_request);  // 0D
};

// The same reader on top of a load buffer.
class PathingStreamLoadGame : public PathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadFormBuffer* a_buffer);  // callee at 0x7abae0, declared only
    ~PathingStreamLoadGame();                                     // callee at 0x7abb00, declared only

    PathingStreamRead& Stream() { return *this; }

    BGSLoadFormBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamLoadGame) == 0x10, "PathingStreamLoadGame size");

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class BGSPackageDataList
{
public:
    IPackageData* GetByUID(std::uint8_t a_uid) const;  // callee at 0x44bcd0, declared only
};

// The data a custom package keeps for the actor that runs it.
class CustomActorPackageData
{
public:
    virtual ~CustomActorPackageData();  // 00

    BGSPackageDataList packageData;  // 08
};
static_assert(offsetof(CustomActorPackageData, packageData) == 0x8, "CustomActorPackageData::packageData offset");

// A world location as an entry of a package's data.
class IPackageDataAIWorldLocationHandle : public IAIWorldLocation, public IPackageData
{
};

class BGSProcedureTravelExecState
{
public:
    virtual ~BGSProcedureTravelExecState();  // 00

    void LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData);  // compared: 0x488760

    const IAIWorldLocation*            destination;        // 08
    IPackageDataAIWorldLocationHandle* packLocData;        // 10
    BSTSmartPointer<BSPathingRequest>  request;            // 18
    bool                               newPackage;         // 20
    bool                               doneClothesChange;  // 21
    bool                               unk22;              // 22
    bool                               atDestination;      // 23
};
static_assert(offsetof(BGSProcedureTravelExecState, request) == 0x18, "BGSProcedureTravelExecState::request offset");
static_assert(offsetof(BGSProcedureTravelExecState, atDestination) == 0x23, "BGSProcedureTravelExecState::atDestination offset");
