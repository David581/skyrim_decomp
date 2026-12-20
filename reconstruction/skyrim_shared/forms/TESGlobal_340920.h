// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESGlobal, TESGlobal::ctor, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGlobal::ctor, formEditorID, type, value: CRASHLOGGER_PDB(59818@2026.10.24)
// formType, pad08, pad1B, pad2C, pad31: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct GlobalEditorId
{
    GlobalEditorId()
        : data(nullptr)
        , length(0)
    {
    }

    char* data;
    std::uint32_t length;
    std::uint32_t pad0C;
};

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

class TESGlobal : public TESForm
{
public:
    TESGlobal();  // compared: 0x340920

    GlobalEditorId formEditorID;  // 20
    std::uint8_t type;            // 30
    std::uint8_t pad31[0x03];     // 31
    float value;                  // 34
};
static_assert(offsetof(TESGlobal, type) == 0x30, "TESGlobal::type offset");
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");
static_assert(sizeof(TESGlobal) == 0x38, "TESGlobal size");
