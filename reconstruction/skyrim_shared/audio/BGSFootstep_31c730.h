// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESForm::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSFootstep, BGSFootstep::ctor, BGSFootstep::~BGSFootstep, BGSFootstep::InitializeData, BGSFootstep::Load, BGSFootstep::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSFootstep::ctor, BGSFootstep::tag, BGSFootstep::impactSet: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, BGSImpactDataSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;
class BGSImpactDataSet;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
    virtual void InitializeDataComponent() = 0;  // 01
    virtual void ClearDataComponent() = 0;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    TESForm();  // external
    ~TESForm() override;  // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06

    std::uint8_t pad08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t pad1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSFootstep : public TESForm
{
public:
    ~BGSFootstep() override;  // 00
    void InitializeData() override;  // 04
    bool Load(TESFile* a_mod) override;  // 06
    BGSFootstep();  // compared: 0x31c730

    const char* tag;              // 20
    BGSImpactDataSet* impactSet;  // 28
};
static_assert(offsetof(BGSFootstep, tag) == 0x20, "BGSFootstep::tag offset");
static_assert(offsetof(BGSFootstep, impactSet) == 0x28, "BGSFootstep::impactSet offset");
static_assert(sizeof(BGSFootstep) == 0x30, "BGSFootstep size");
