// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSVolumetricLighting, BGSVolumetricLighting::ctor, BGSVolumetricLighting::~BGSVolumetricLighting, BGSVolumetricLighting::ClearData, BGSVolumetricLighting::Load, BGSVolumetricLighting::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSVolumetricLighting::ctor, TESForm::Constructor, UpdateVolumetricLightingRenderData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVolumetricLightingRenderData, formType, unknown08, unknown1B, data: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void InitItemImpl();  // 13

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BSVolumetricLightingRenderData
{
    BSVolumetricLightingRenderData();  // external

    std::uint8_t data[0x30];  // 00
};
static_assert(sizeof(BSVolumetricLightingRenderData) == 0x30, "BSVolumetricLightingRenderData size");

class BGSVolumetricLighting : public TESForm, public BSVolumetricLightingRenderData
{
public:
    BGSVolumetricLighting();  // compared: 0x263850
    ~BGSVolumetricLighting() override;  // 00
    void ClearData() override;  // 05
    bool Load(TESFile* a_mod) override;  // 06
    void InitItemImpl() override;  // 13
};
static_assert(sizeof(BGSVolumetricLighting) == 0x50, "BGSVolumetricLighting size");
