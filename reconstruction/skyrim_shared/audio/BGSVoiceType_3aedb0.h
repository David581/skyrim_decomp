// Source exposure: mixed (community declarations; an FNV sibling body, fnv_decomp, named by the origin check only and not opened; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::~TESForm, TESForm::InitializeData, TESForm::ClearData, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSVoiceType, BGSVoiceType::~BGSVoiceType, ::data, ::formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::data, ::size, ::capacity: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsvoicetype.cpp:61 resembles BGSVoiceType::~BGSVoiceType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                       // 00
    virtual void InitializeDataComponent() {}             // 01
    virtual void ClearDataComponent() {}                  // 02
    virtual void CopyComponent(BaseFormComponent*) {}     // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;            // 00; callee at 0x1e3350
    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05; callee at 0x1e36b0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class BGSVoiceType : public TESForm
{
public:
    ~BGSVoiceType() override;

    std::uint8_t data;       // 20
    BSString formEditorID;   // 28
};
static_assert(offsetof(BGSVoiceType, data) == 0x20, "data offset");
static_assert(offsetof(BGSVoiceType, formEditorID) == 0x28, "formEditorID offset");
static_assert(sizeof(BGSVoiceType) == 0x38, "BGSVoiceType size");
