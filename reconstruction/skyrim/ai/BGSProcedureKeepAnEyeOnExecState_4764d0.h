// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_7_o2.cpp:937
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureKeepAnEyeOnExecState: EXE_RTTI
// BGSProcedureKeepAnEyeOnExecState::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kVersionWithoutOldFlags: GUESS(low)
// BSFixedString, BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the function touches
// BGSLoadFormBuffer, BGSLoadFormBuffer::LoadDataEndian, BGSLoadFormBuffer::GetVersion, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the function uses
// IAIWorldLocation, IAIWorldLocation::LoadGame, AIWorldLocationFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationCreator_4764d0, LocationCreator_4764d0::Create, LocationCreatorEntry_4764d0, LocationCreatorEntry_4764d0::name, LocationCreatorEntry_4764d0::creator, LocationCreatorEntry_4764d0::next, AIWorldLocationFactory::unk000, AIWorldLocationFactory::capacity, AIWorldLocationFactory::unk010, AIWorldLocationFactory::sentinel, AIWorldLocationFactory::unk020, AIWorldLocationFactory::entries, HashPointer_ce25f0, GetLocationFactory_449860, IAIWorldLocation::Slot00 to IAIWorldLocation::Slot14, a_out, a_key, a_name: GUESS(low)
// a_buffer, BGSProcedureKeepAnEyeOnExecState::observationLoc, BGSProcedureKeepAnEyeOnExecState::endPursuitLoc, AIWorldLocationFactory::GetCreator: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BGSLoadFormBuffer::LoadString, a_elementSize, a_string: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
#pragma once

#include <cstddef>
#include <cstdint>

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
    virtual ~BGSLoadFormBuffer();         // 00
    virtual std::uint8_t GetVersion() const;  // 01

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
class LocationCreator_4764d0
{
public:
    virtual ~LocationCreator_4764d0();        // 00
    virtual IAIWorldLocation* Create();  // 01
};

struct LocationCreatorEntry_4764d0
{
    const char*              name;     // 00
    LocationCreator_4764d0*      creator;  // 08
    LocationCreatorEntry_4764d0* next;     // 10
};
static_assert(sizeof(LocationCreatorEntry_4764d0) == 0x18, "LocationCreatorEntry_4764d0 size");

void HashPointer_ce25f0(std::uint32_t& a_out, const char* a_key);  // callee at 0xce25f0, declared only

// The factory of world locations: a hash table from type name to creator.
class AIWorldLocationFactory
{
public:
    // Returns the creator registered for the type name, or null.
    LocationCreator_4764d0* GetCreator(const BSFixedString& a_name) const
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_name.data);
        LocationCreatorEntry_4764d0* const table = entries;
        if (!table) {
            return nullptr;
        }
        LocationCreatorEntry_4764d0* entry = &table[hash & (capacity - 1)];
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
    LocationCreatorEntry_4764d0* sentinel;       // 018
    std::uint8_t             unk020[0x180];  // 020
    LocationCreatorEntry_4764d0* entries;        // 1A0
};
static_assert(offsetof(AIWorldLocationFactory, capacity) == 0xC, "AIWorldLocationFactory::capacity offset");
static_assert(offsetof(AIWorldLocationFactory, sentinel) == 0x18, "AIWorldLocationFactory::sentinel offset");
static_assert(offsetof(AIWorldLocationFactory, entries) == 0x1A0, "AIWorldLocationFactory::entries offset");

AIWorldLocationFactory* GetLocationFactory_449860();  // callee at 0x449860, declared only

class CustomActorPackageData;

class BGSProcedureKeepAnEyeOnExecState
{
public:
    virtual ~BGSProcedureKeepAnEyeOnExecState();  // 00

    void LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData);  // compared: 0x4764d0

    const IAIWorldLocation* observationLoc;  // 08
    const IAIWorldLocation* endPursuitLoc;   // 10
};
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, endPursuitLoc) == 0x10, "BGSProcedureKeepAnEyeOnExecState::endPursuitLoc offset");
