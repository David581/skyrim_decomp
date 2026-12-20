// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeyword::ctor, TESForm::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// KeywordFixedString, formType, SetFormFlag, formEditorID, unknown08, unknown1B: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct KeywordFixedString
{
    KeywordFixedString() : data(nullptr) {}
    ~KeywordFixedString();  // external

    const char* data;  // 00
};
static_assert(sizeof(KeywordFixedString) == 0x8, "KeywordFixedString size");

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // 00

    void SetFormFlag(bool a_set);  // external

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSKeyword : public TESForm
{
public:
    BGSKeyword();  // compared: 0x391f50
    ~BGSKeyword() override;  // 00

    KeywordFixedString formEditorID;  // 20
};
static_assert(offsetof(BGSKeyword, formEditorID) == 0x20, "BGSKeyword::formEditorID offset");
static_assert(sizeof(BGSKeyword) == 0x28, "BGSKeyword size");
