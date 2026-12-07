// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited sibling body (treated as adapted; see the body label) and the pinned image listing; names as labelled below
// Script: EXE_RTTI
// Script::InitItemImpl, Script::SetAltered, Script::SetDelete, Script::SetFormEditorID, Script::header, Script::data, Script::refObjects, Script::variables, SCRIPT_REFERENCED_OBJECT, ScriptVariable, BSSimpleList, BSSimpleList::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SCRIPT_HEADER, SCRIPT_HEADER::refObjectCount, SCRIPT_HEADER::dataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// Script::ApplyCompileData, ::DiffersFromCompileData, ::SetCompiledCode, ::ClearRefObjects, ::ClearVariables, ::CopyRefObjectList, ::CopyVariableList, ::SlotNN: GUESS(low)
// Script::unk08, ::unk10, ::unk14, ::unk18, ::unk38, ::unk48, SCRIPT_HEADER::unk00, ::unk0C, ::unk10: GUESS(low)
// ScriptCompileData, ScriptCompileData::unk00, ::name, ::unk20, ::code, ::unk38, ::header, ::variables, ::refObjects: GUESS(low)
// BSString, BSString::text, ::length, ::room, ::CharCount, ::Text, BSSimpleList::Entry, ::value, ::link, g_emptyText1b58020: GUESS(low)
// Adapted bodies: Script::ApplyCompileData
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body provenance only: the cited sibling file was opened while drafting, so the Script::ApplyCompileData body is treated as adapted from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern const char g_emptyText1b58020[1];

class BSString
{
public:
    std::uint32_t CharCount() const { return length == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(text)) : length; }
    const char*   Text() const { return text ? text : g_emptyText1b58020; }

    // 00
    char* text;
    // 08
    std::uint16_t length;
    // 0A
    std::uint16_t room;
};

struct SCRIPT_HEADER
{
    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t refObjectCount;
    // 08
    std::uint32_t dataSize;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t unk10;
};
static_assert(0x14 == sizeof(SCRIPT_HEADER), "script header is five dwords");

struct SCRIPT_REFERENCED_OBJECT;

struct ScriptVariable;

template <class T>
class BSSimpleList
{
public:
    struct Entry
    {
        T      value;
        Entry* link;
    };

    Entry head;
};

// What the script compiler produced for one script.
class ScriptCompileData
{
public:
    // 00
    std::uint64_t unk00[0x2];
    // 10
    BSString name;
    // 20
    std::uint64_t unk20[0x2];
    // 30
    const char* code;
    // 38
    std::uint32_t unk38;
    // 3C
    SCRIPT_HEADER header;
    // 50
    BSSimpleList<ScriptVariable*> variables;
    // 60
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;
};
static_assert(0x3C == offsetof(ScriptCompileData, header), "compiled header offset");
static_assert(0x60 == offsetof(ScriptCompileData, refObjects), "compiled reference list offset");

class Script
{
public:
    virtual ~Script();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    // 13
    virtual void InitItemImpl();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    // 23
    virtual void SetDelete(bool a_deleted);
    // 24
    virtual void SetAltered(bool a_altered);
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    // 33
    virtual void SetFormEditorID(const char* a_editorID);

    // Takes over the compiled form of this script when it differs from what is loaded.
    void ApplyCompileData(ScriptCompileData* a_compiled);
    bool DiffersFromCompileData(ScriptCompileData* a_compiled);
    void SetCompiledCode(std::uint32_t a_size, const char* a_code);
    void ClearRefObjects();
    void ClearVariables();
    static void CopyRefObjectList(BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* a_from, BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* a_to, Script* a_owner);
    static void CopyVariableList(BSSimpleList<ScriptVariable*>* a_from, BSSimpleList<ScriptVariable*>* a_to, Script* a_owner);

    // 08
    std::uint64_t unk08;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t unk14;
    // 18
    std::uint64_t unk18;
    // 20
    SCRIPT_HEADER header;
    // 38
    char* unk38;
    // 40
    const char* data;
    // 48
    std::uint64_t unk48[0x3];
    // 60
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;
    // 70
    BSSimpleList<ScriptVariable*> variables;
};
static_assert(0x20 == offsetof(Script, header), "script header offset");
static_assert(0x70 == offsetof(Script, variables), "script variable list offset");
