// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x38b110 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBodyPartData, BGSBodyPartData::ctor, BGSBodyPartData::~BGSBodyPartData, BGSBodyPartData::InitializeData,
// BGSBodyPartData::ClearData, BGSBodyPartData::Load, parts, ragdoll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBodyPartData::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESModel, BGSPreloadable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local layouts for the one compared constructor
// TESModel::TESModel: GUESS(low); the callee at 0x1ea8e0 is called on the TESModel base
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;
class BGSBodyPart;
class BGSRagdoll;

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModel
{
public:
    TESModel();  // external
    virtual ~TESModel();  // 00

    std::uint8_t unknown08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSPreloadable
{
public:
    virtual ~BGSPreloadable();  // 00
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

class BGSBodyPartData : public TESForm, public TESModel, public BGSPreloadable
{
public:
    BGSBodyPartData();  // compared: 0x38b110
    ~BGSBodyPartData() override;  // 00
    void InitializeData() override;  // 04
    void ClearData() override;  // 05
    bool Load(TESFile* a_mod) override;  // 06

    BGSBodyPart* parts[6];  // 50
    BGSRagdoll*  ragdoll;   // 80
};
static_assert(offsetof(BGSBodyPartData, parts) == 0x50, "BGSBodyPartData::parts offset");
static_assert(offsetof(BGSBodyPartData, ragdoll) == 0x80, "BGSBodyPartData::ragdoll offset");
static_assert(sizeof(BGSBodyPartData) == 0x88, "BGSBodyPartData size");
