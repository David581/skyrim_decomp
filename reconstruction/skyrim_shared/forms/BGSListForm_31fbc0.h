// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSListForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSListForm::ctor, TESForm::Constructor, TESForm::InitializeData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ListFormArray, ListFormSub, ListFormGroup, ScriptAddedForms, formType, forms, scriptAdded, unknown08, unknown1B: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ListFormSub
{
    ListFormSub();  // external

    std::uint64_t data;  // 00
};

struct ListFormArray
{
    ListFormArray();  // external
    ~ListFormArray();  // external

    std::uint8_t pad00[0x10];  // 00
};

struct ListFormGroup
{
    ListFormArray array;  // 00
    ListFormSub sub;      // 10
    ~ListFormGroup();  // external
};

struct ScriptAddedForms
{
    std::uint64_t ptr;    // 00
    std::uint32_t count;  // 08
    std::uint32_t pad0C;  // 0C
};
static_assert(sizeof(ScriptAddedForms) == 0x10, "ScriptAddedForms size");

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // 00

    void InitializeFormData();  // external

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSListForm : public TESForm
{
public:
    BGSListForm();  // compared: 0x31fbc0
    ~BGSListForm() override;  // 00

    ListFormGroup forms;           // 20
    ScriptAddedForms scriptAdded;  // 38
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");
static_assert(offsetof(BGSListForm, scriptAdded) == 0x38, "BGSListForm::scriptAdded offset");
static_assert(sizeof(BGSListForm) == 0x48, "BGSListForm size");
