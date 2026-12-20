// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSHazard, TESBoundObject, TESFullName, TESModel, BGSPreloadable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifiableForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSHazard::ctor: CRASHLOGGER_PDB(59818@2026.10.24); listing is destructor ~BGSHazard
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

class TESBoundObject : public BaseFormComponent
{
public:
    ~TESBoundObject() override;  // external

    std::uint8_t pad08[0x28];  // 08
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;  // external

    std::uint8_t pad08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSPreloadable : public BaseFormComponent
{
public:
};
static_assert(sizeof(BGSPreloadable) == 0x08, "BGSPreloadable size");

class TESImageSpaceModifiableForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESImageSpaceModifiableForm) == 0x10, "TESImageSpaceModifiableForm size");

class BGSHazard
    : public TESBoundObject
    , public TESFullName
    , public TESModel
    , public BGSPreloadable
    , public TESImageSpaceModifiableForm
{
public:
    ~BGSHazard() override;  // compared: 0x261f30
};
static_assert(sizeof(BGSHazard) == 0x80, "BGSHazard partial view size");
