// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESFile, ContainerItemExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_mod, a_createEditorID, a_arg2, a_changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList_1ea230, TESLeveledList_1ea230::AddScriptEntry, TESLeveledList_1ea230::InsertEntry_1e8a60, kScriptEntriesChanged, kLeveledListContext, a_owner, a_form, a_itemExtra, a_count, a_level: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESLeveledList.h"

class ContainerItemExtra;
class TESFile;

// Only the virtual functions up to the one the compared function calls.
class TESForm : public BaseFormComponent
{
public:
    virtual void     InitializeData();                                    // 04
    virtual void     ClearData();                                         // 05
    virtual bool     Load(TESFile* a_mod);                                // 06
    virtual bool     LoadPartial(TESFile* a_mod);                         // 07
    virtual bool     LoadEdit(TESFile* a_mod);                            // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool     AddChange(std::uint32_t a_changeFlags);              // 0A
};

// The merged TESLeveledList lacks these two members. unk13 counts the pointers in the array at unk18.
class TESLeveledList_1ea230 : public TESLeveledList
{
public:
    // The change flag a list's owner gets when entries were added while the game runs.
    static constexpr std::uint32_t kScriptEntriesChanged = 0x80000000;
    // The allocation context the function works in.
    static constexpr std::uint32_t kLeveledListContext = 0x65;

    void AddScriptEntry(TESForm* a_owner, std::uint16_t a_level, std::uint16_t a_count, TESForm* a_form);  // compared: 0x1ea230

    LEVELED_OBJECT* InsertEntry_1e8a60(std::uint16_t a_level, std::uint16_t a_count, TESForm* a_form, ContainerItemExtra* a_itemExtra);  // declared only
};
