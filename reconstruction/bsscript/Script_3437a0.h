// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation; an FO4 PDB name via the shared AutoMemContext header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body (treated as adapted; see the body label) and the pinned image listing; names as labelled below
// Script: EXE_RTTI
// Script::variables, BSSimpleList, BSSimpleList::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script::CreateLocalList, Script::unk08, ScriptVariable, ScriptVariable::local, ::nameText, ::nameLength, ::nameRoom, ScriptLocalValue, ScriptLocalValue::id, ::value, ::isInteger: GUESS(low)
// BSSimpleList::Entry, ::value, ::link, ::Append: GUESS(low)
// GetMemoryManager, HeapObject3437a0, alignment, alignedBlock: GUESS(low)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
// Adapted bodies: Script::CreateLocalList
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body provenance only: the cited sibling file was opened while drafting, so the Script::CreateLocalList body is treated as adapted from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// The memory manager, set up on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

// Objects of these types are allocated through the memory manager.
struct HeapObject3437a0
{
    static void* operator new(std::size_t a_bytes) { return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false); }
};

// One running value of a script variable.
struct ScriptLocalValue : public HeapObject3437a0
{
    ScriptLocalValue(const ScriptLocalValue& a_source)
    {
        isInteger = a_source.isInteger;
        id = a_source.id;
        value = a_source.value;
    }

    // 00
    std::uint32_t id;
    // 08
    double value;
    // 10
    bool isInteger;
};
static_assert(0x18 == sizeof(ScriptLocalValue), "local value is three words");

struct ScriptVariable
{
    // 00
    ScriptLocalValue local;
    // 18
    char* nameText;
    // 20
    std::uint16_t nameLength;
    // 22
    std::uint16_t nameRoom;
};
static_assert(0x28 == sizeof(ScriptVariable), "variable record is five words");

template <class T>
class BSSimpleList : public HeapObject3437a0
{
public:
    struct Entry : public HeapObject3437a0
    {
        explicit Entry(T a_value) :
            value(a_value), link(nullptr) {}

        T      value;
        Entry* link;
    };

    BSSimpleList() :
        head(nullptr) {}

    void Append(T a_value)
    {
        if (a_value) {
            Entry* last = &head;
            while (last->link) {
                last = last->link;
            }
            if (last->value) {
                last->link = new Entry(a_value);
            } else {
                last->value = a_value;
            }
        }
    }

    Entry head;
};

class Script
{
public:
    // Builds a heap list holding a fresh running value for every declared variable.
    BSSimpleList<ScriptLocalValue*>* CreateLocalList();

    virtual ~Script();

    // 08
    std::uint8_t unk08[0x68];
    // 70
    BSSimpleList<ScriptVariable*> variables;
};
static_assert(0x70 == offsetof(Script, variables), "variable list offset");
