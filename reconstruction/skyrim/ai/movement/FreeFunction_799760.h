// Source exposure: mixed (the pinned image listing; the F4 sibling decompilation; CrashLogger PDB names and community declarations through the included headers).
// Code origin: declarations follow the sibling and the merged headers; the adapted bodies are named in the source file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c080.cpp:193 (LoadAgent::operator())
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c080.cpp:231 (ForEachAgentInPathingStream)
// LoadAgent, GetTypeFromSaveType, ReadUInt32, ReadUInt8, LoadGame, agentType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingStreamRead: EXE_RTTI STANDIN
// GetDynamicDataVersionNumber: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BSTPathingSmartPointerMap.h
// MovementAgent: EXE_RTTI STANDIN; declared again because the merged headers lack these slots or clash with another stream
// MovementAgentFactoryManager: GUESS(low) STANDIN; as in the merged AutoRegisterMovementArbiterCreator_f3f20.h, whose MovementAgent has no virtual slots
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the one function, as in the merged BSTScatterTable.h
// Function799760, ReadString, FindCreator, AssignCounted, a_pointer, a_object, kSaveTypeVersion: GUESS(low)
// every virtual named SlotNN and every a_*: GUESS(low)
// LoadAgent::pController: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/ForEachResult.h"
#include "../../../skyrim_shared/refs/AutoRegisterCreator_a46f0.h"
#include "MovementControllerAI_1215420.h"

// Reads the values of a stored state. Partial view: the slots after 13 are left out.
class BSPathingStreamRead
{
public:
    virtual bool          ReadString(BSFixedString& a_value);  // 00
    virtual void          Slot01();                            // 01
    virtual void          Slot02();                            // 02
    virtual void          Slot03();                            // 03
    virtual bool          ReadUInt32(std::uint32_t& a_value);  // 04
    virtual void          Slot05();                            // 05
    virtual void          Slot06();                            // 06
    virtual void          Slot07();                            // 07
    virtual bool          ReadUInt8(std::uint8_t& a_value);    // 08
    virtual void          Slot09();                            // 09
    virtual void          Slot0A();                            // 0A
    virtual void          Slot0B();                            // 0B
    virtual void          Slot0C();                            // 0C
    virtual void          Slot0D();                            // 0D
    virtual void          Slot0E();                            // 0E
    virtual void          Slot0F();                            // 0F
    virtual void          Slot10();                            // 10
    virtual void          Slot11();                            // 11
    virtual void          Slot12();                            // 12
    virtual std::uint32_t GetDynamicDataVersionNumber();       // 13
};

// Since this version of the stored data a kind is stored as a number, before it was the name.
const std::uint32_t kSaveTypeVersion = 0x36;

// The base of the movement agents: the counted agent of the included header with the slots up to the one that loads it.
class MovementAgent : public IMovementAgent_1215690
{
public:
    // Turns the number a save stores for a kind of agent into the name of the kind.
    static bool GetTypeFromSaveType(std::uint8_t a_saveType, BSFixedString& a_type);  // callee at 0x12201b0

    virtual void Slot0B();                                  // 0B
    virtual void LoadGame(BSPathingStreamRead& a_stream);   // 0C
};

// The movement agent creators, with room for 32 entries.
template <>
class BSTCreateFactoryManager<BSFixedString, MovementAgent, 32>
{
public:
    typedef MovementAgent InterfaceType;
    typedef BSFixedString KeyType;

    CreatorMap_a46f0<KeyType, IBSTCreator<MovementAgent>, 32> factories;  // 000
};
typedef BSTCreateFactoryManager<BSFixedString, MovementAgent, 32> MovementAgentFactoryManager;
static_assert(sizeof(MovementAgentFactoryManager) == 0x328, "manager size");

// The engine's checksum function.
class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// The creator registered under a name, or null when there is none.
template <class Table>
inline auto FindCreator(Table& a_table, const BSFixedString& a_name)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_name.value));  // the pooled text is hashed by its address
    if (a_table.pTable) {
        auto* entry = &a_table.pTable[hash & (a_table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->Key.value == a_name.value) {
                    return entry->Value;
                }
                entry = entry->pNext;
            } while (entry != a_table.pSentinel);
        }
    }
    return decltype(a_table.pTable->Value)(nullptr);
}

// Makes a counted pointer refer to another object: takes the new reference, then drops the old one. Assigning the
// object it already has changes nothing.
template <class Pointer, class T>
inline void AssignCounted(Pointer& a_pointer, T* a_object)
{
    if (a_object != a_pointer.pObject) {
        T* const old = a_pointer.pObject;
        if (a_object) {
            // other threads count references in the same word
            _InterlockedIncrement(&a_object->uiRefCount);
        }
        a_pointer.pObject = a_object;
        // other threads count references in the same word
        if (old && _InterlockedDecrement(&old->uiRefCount) == 0) {
            delete old;
        }
    }
}

// Loads one stored agent into the controller. The merged MovementControllerNPC_7972f0.h types the controller as the NPC
// class, which does not have the lookup.
struct LoadAgent
{
    inline BSContainer::ForEachResult operator()(BSPathingStreamRead& a_stream);

    MovementControllerAI_1215420* pController;  // 00
};

void Function799760(LoadAgent& a_load, BSPathingStreamRead& a_stream);  // compared: 0x799760
