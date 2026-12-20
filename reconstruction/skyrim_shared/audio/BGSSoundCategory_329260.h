// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundCategory, TESForm, TESFullName, BaseFormComponent, BSFixedString, BSISoundCategory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundCategory::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// formType, fullName, flags, parentCategory, unk48, unk4C, defaultMenuValue, staticMult: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString();  // external: 0x20d030

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BaseFormComponent
{
public:
    BaseFormComponent() = default;
    virtual ~BaseFormComponent();  // external: 0x146400
};
static_assert(sizeof(BaseFormComponent) == 0x08, "BaseFormComponent size");

class TESForm
{
public:
    TESForm();           // external: 0x1e3020
    virtual ~TESForm();  // external: 0x1e3350

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName : public BaseFormComponent
{
public:
    TESFullName() {}
    virtual ~TESFullName() override;

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BSISoundCategory
{
public:
    BSISoundCategory() = default;
    virtual ~BSISoundCategory() = default;
};
static_assert(sizeof(BSISoundCategory) == 0x08, "BSISoundCategory size");

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
public:
    BGSSoundCategory();  // compared: 0x329260
    virtual ~BGSSoundCategory() override;

    std::uint32_t flags;             // 38
    std::uint32_t pad3C;             // 3C
    BGSSoundCategory* parentCategory;  // 40
    std::uint32_t unk48;             // 48
    std::uint32_t unk4C;             // 4C
    float defaultMenuValue;          // 50
    float staticMult;                // 54
};
static_assert(offsetof(BGSSoundCategory, flags) == 0x38, "BGSSoundCategory::flags offset");
static_assert(offsetof(BGSSoundCategory, parentCategory) == 0x40, "BGSSoundCategory::parentCategory offset");
static_assert(offsetof(BGSSoundCategory, unk48) == 0x48, "BGSSoundCategory::unk48 offset");
static_assert(offsetof(BGSSoundCategory, unk4C) == 0x4C, "BGSSoundCategory::unk4C offset");
static_assert(offsetof(BGSSoundCategory, defaultMenuValue) == 0x50, "BGSSoundCategory::defaultMenuValue offset");
static_assert(offsetof(BGSSoundCategory, staticMult) == 0x54, "BGSSoundCategory::staticMult offset");
static_assert(sizeof(BGSSoundCategory) == 0x58, "BGSSoundCategory size");
