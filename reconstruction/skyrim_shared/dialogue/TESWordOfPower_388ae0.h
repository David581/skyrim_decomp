// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWordOfPower, TESWordOfPower::ctor, TESForm, TESFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWordOfPower::ctor, translation: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, formType, pad08, pad1B: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BSFixedString
{
    BSFixedString();  // external

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    TESForm();  // external

    std::uint8_t pad08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t pad1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName : public BaseFormComponent
{
public:
    TESFullName()
        : fullName()
    {
    }

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESWordOfPower : public TESForm, public TESFullName
{
public:
    TESWordOfPower();  // compared: 0x388ae0

    BSFixedString translation;  // 30
};
static_assert(offsetof(TESWordOfPower, translation) == 0x30, "translation offset");
static_assert(sizeof(TESWordOfPower) == 0x38, "TESWordOfPower size");
