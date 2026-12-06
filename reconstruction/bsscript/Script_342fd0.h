// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the step order follows the sibling body cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:407 (step order only; no name taken from it)
// Script, TESForm, SCRIPT_HEADER, header, text, data, refObjects, variables, formFlags, formID, SCRIPT_REFERENCED_OBJECT, ScriptVariable, BSSimpleList, BSSimpleList::next, TESForm::IsInitialized, kInitialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SCRIPT_HEADER::variableCount, SCRIPT_HEADER::refObjectCount, SCRIPT_HEADER::dataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager: see the shared header it comes from
// Script::TakeCompiledScript, Script::SetCompiledData, Script::AssignText, Script::ReleaseReferencedObjects, Script::ReleaseVariables, Script::CopyVariableList, Script::CopyReferencedObjectList, TESForm::SetInitialized, FreeScriptBlock, block, origin, sourceList, targetList, owner, byteCount, compiledBytes, newText, marked, value, unk08, unk18, unk0C, unk10, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"

// Returns a block to the process allocator.
inline void FreeScriptBlock(void* block)
{
    MemoryManager::Instance().Deallocate(block, false);
}

// Singly linked list whose head node lives inside the owner.
template <class T>
class BSSimpleList
{
public:
    T value;
    BSSimpleList* next;
};

struct SCRIPT_REFERENCED_OBJECT;
struct ScriptVariable;

class TESForm
{
public:
    // the form flag set once the form is initialised
    static constexpr std::uint32_t kInitialized = 1u << 3;

    virtual ~TESForm();

    bool IsInitialized() const { return (formFlags & kInitialized) != 0; }
    void SetInitialized(bool marked);

    // 08
    std::uint64_t unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(0x20 == sizeof(TESForm), "form size");

struct SCRIPT_HEADER
{
    // 00
    std::uint32_t variableCount;
    // 04
    std::uint32_t refObjectCount;
    // 08
    std::uint32_t dataSize;
    // 0C
    std::uint32_t unk0C[0x2];
};
static_assert(0x14 == sizeof(SCRIPT_HEADER), "header size");

class Script : public TESForm
{
public:
    void SetCompiledData(std::uint32_t byteCount, const void* compiledBytes);
    void AssignText(const char* newText);
    void ReleaseReferencedObjects();
    void ReleaseVariables();

    static void CopyReferencedObjectList(BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* sourceList, BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* targetList, Script* owner);
    static void CopyVariableList(BSSimpleList<ScriptVariable*>* sourceList, BSSimpleList<ScriptVariable*>* targetList, Script* owner);

    // Takes over the compiled state of origin: header, data, referenced objects, variables and text.
    void TakeCompiledScript(Script* origin);

    // 20
    SCRIPT_HEADER header;
    // 34
    std::uint32_t unk34;
    // 38
    char* text;
    // 40
    char* data;
    // 48
    std::uint64_t unk48[0x3];
    // 60
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;
    // 70
    BSSimpleList<ScriptVariable*> variables;
};
static_assert(0x70 == offsetof(Script, variables), "variable list place");
