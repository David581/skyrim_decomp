// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESForm, Script: EXE_RTTI
// TESDataHandler::LoadScripts: CRASHLOGGER_PDB(59818@2026.10.24)
// objectList, formArrays, FormType, Script, Max, BSTArray, size, capacity, InitializeData, ClearData, Load, LoadPartial, LoadEdit, CreateDuplicateForm, AddChange, RemoveChange, FindInFileFast, CheckSaveGame, SaveGame, LoadGame, InitLoadGame, FinishLoadGame, Revert, InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entries, pad0C, pad14, pad000, Unk_01, Unk_02, Unk_03: GUESS(low)
#pragma once

#include <cstdint>

class TESFile;
class TESObjectList;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;

template <class T>
struct BSTArray
{
    T* begin() { return size == 0 ? nullptr : entries; }
    T* end() { return size == 0 ? nullptr : entries + size; }

    T*            entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

enum class FormType : std::uint8_t
{
    Script = 19,
    Max = 138
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void     Unk_01();                                         // 01 base component slots
    virtual void     Unk_02();                                         // 02
    virtual void     Unk_03();                                         // 03
    virtual void     InitializeData();                                 // 04
    virtual void     ClearData();                                      // 05
    virtual bool     Load(TESFile* a_mod);                             // 06
    virtual bool     LoadPartial(TESFile* a_mod);                      // 07
    virtual bool     LoadEdit(TESFile* a_mod);                         // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool     AddChange(std::uint32_t a_changeFlags);           // 0A
    virtual void     RemoveChange(std::uint32_t a_changeFlags);        // 0B
    virtual bool     FindInFileFast(TESFile* a_mod);                   // 0C
    virtual bool     CheckSaveGame(BGSSaveFormBuffer* a_buf);          // 0D
    virtual void     SaveGame(BGSSaveFormBuffer* a_buf);               // 0E
    virtual void     LoadGame(BGSLoadFormBuffer* a_buf);               // 0F
    virtual void     InitLoadGame(BGSLoadFormBuffer* a_buf);           // 10
    virtual void     FinishLoadGame(BGSLoadFormBuffer* a_buf);         // 11
    virtual void     Revert(BGSLoadFormBuffer* a_buf);                 // 12
    virtual void     InitItemImpl();                                   // 13
};

class TESDataHandler
{
public:
    void LoadScripts();

    std::uint64_t     pad000;                                                   // 000 singleton base and padding
    TESObjectList*    objectList;                                               // 008
    BSTArray<TESForm*> formArrays[static_cast<std::uint32_t>(FormType::Max)];  // 010
};
static_assert(0xD00 == sizeof(TESDataHandler), "the region list follows the last form array");
