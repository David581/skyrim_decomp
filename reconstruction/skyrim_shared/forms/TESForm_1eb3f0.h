// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent, TESModel, TESObjectREFR, TESNPC: EXE_RTTI
// BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESModel::GetModel, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetMeshNameWithoutPrefix: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// TESForm::unk08, TESForm::unk1B, TESForm::unk1C, TESForm::kNPCFormType, TESNPC::Function3be2a0, FindReferenceModel1df810, kEmptyMeshName1b58020, rhs, queried: GUESS(low)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent* rhs);
};

class TESModel : public BaseFormComponent
{
public:
    // slot 0x04
    virtual const char* GetModel();
};

class TESForm : public BaseFormComponent
{
public:
    // Form type id of a non-player character base form.
    static constexpr std::uint8_t kNPCFormType = 0x2B;

    // The model file name of a form, as written in its record, or an empty string.
    static const char* GetMeshNameWithoutPrefix(TESForm* queried);

    // 08
    void* unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B;
    // 1C
    std::uint32_t unk1C;
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class TESObjectREFR : public TESForm
{
};

class TESNPC : public TESForm
{
public:
    const char* Function3be2a0();
};

// The model a reference stands for, when the form is one.
TESModel* FindReferenceModel1df810(TESForm* queried, TESObjectREFR* reference);

extern const char kEmptyMeshName1b58020[];
