// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSExplosion, TESBoundObject, TESFullName, TESModel, BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSExplosion (dtor; PDB misnamed ctor): CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, ExplosionBase fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    ~BSFixedString();  // external

    const char* data;  // 00
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();  // external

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

class BGSExplosionBaseA : public BaseFormComponent
{
public:
    std::uint8_t pad08[0x10];  // 08
};

class BGSExplosionBaseB : public BaseFormComponent
{
public:
};

class BGSExplosionBaseC : public BaseFormComponent
{
public:
};

class BGSExplosion
    : public TESBoundObject
    , public TESFullName
    , public TESModel
    , public BGSExplosionBaseA
    , public BGSExplosionBaseB
    , public BGSExplosionBaseC
{
public:
    ~BGSExplosion() override;  // compared: 0x2609a0
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject offset check");
static_assert(offsetof(BGSExplosion, fullName) == 0x38, "fullName offset");
