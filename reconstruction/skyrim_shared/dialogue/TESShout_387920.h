// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout, TESForm, TESFullName, BGSMenuDisplayObject, BGSEquipType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESShout::ctor: CRASHLOGGER_PDB(59818@2026.10.24); listing is destructor ~TESShout
// BSFixedString, BaseFormComponent: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BSFixedString
{
    ~BSFixedString();  // external

    const char* data;  // 00
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // external

    std::uint8_t pad08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    ~BGSMenuDisplayObject() override;  // external

    std::uint64_t displayObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

class BGSEquipType : public BaseFormComponent
{
public:
    std::uint64_t equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class TESDescription : public BaseFormComponent
{
public:
    std::uint64_t descriptionData;  // 08
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESShout
    : public TESForm
    , public TESFullName
    , public BGSMenuDisplayObject
    , public BGSEquipType
    , public TESDescription
{
public:
    ~TESShout() override;  // compared: 0x387920
};
static_assert(sizeof(TESShout) == 0x60, "TESShout partial view size");
