// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESEyes, TESForm, TESFullName, TESTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESEyes::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// EyeFixedString, flags, fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class EyeFixedString
{
public:
    EyeFixedString();   // external
    ~EyeFixedString();  // external

    const char* data;  // 00
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm
{
public:
    TESForm();           // external
    virtual ~TESForm();  // external

    std::uint8_t pad08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t pad1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");

class TESFullName : public BaseFormComponent
{
public:
    TESFullName() {}
    ~TESFullName() override {}

    EyeFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESTexture : public BaseFormComponent
{
public:
    TESTexture();           // external
    ~TESTexture() override;  // external

    std::uint8_t pad08[0x08];  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESEyes
    : public TESForm
    , public TESFullName
    , public TESTexture
{
public:
    TESEyes();  // compared: 0x3b2eb0

    std::uint8_t flags;  // 40
};
static_assert(offsetof(TESEyes, fullName) == 0x28, "fullName offset");
static_assert(offsetof(TESEyes, flags) == 0x40, "flags offset");
