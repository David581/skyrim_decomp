// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeyword: EXE_RTTI
// TESForm, TESForm::ClearData, BSFixedString, formEditorID, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk01 to unk04, unk08: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    const char* _data;
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void ClearData();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form base size");

class BGSKeyword : public TESForm
{
public:
    ~BGSKeyword() override;

    BSFixedString formEditorID;
};
static_assert(sizeof(BGSKeyword) == 0x28, "keyword form size");
