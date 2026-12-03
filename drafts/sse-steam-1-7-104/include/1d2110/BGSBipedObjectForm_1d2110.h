// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBipedObjectForm, BaseFormComponent: EXE_RTTI
// BGSBipedObjectForm::CopyComponent_140182040: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseFormComponent::InitializeDataComponent, ClearDataComponent, CopyComponent, BIPED_MODEL, BipedObjectSlot, BipedObjectSlot::kNone, ArmorType, ArmorType::kLightArmor, bipedObjectSlots, armorType, bipedModelData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                             // 00
    virtual void InitializeDataComponent() = 0;               // 01
    virtual void ClearDataComponent() = 0;                    // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);     // 03
};

enum class BipedObjectSlot : std::uint32_t
{
    kNone = 0
};

enum class ArmorType : std::uint32_t
{
    kLightArmor = 0
};

struct BIPED_MODEL
{
    BipedObjectSlot bipedObjectSlots;  // 0
    ArmorType       armorType;         // 4
};

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    // CopyComponent in the community headers; the CrashLogger name carries an address suffix.
    void CopyComponent_140182040(BaseFormComponent* a_rhs);  // compared: 0x1d2110

    BIPED_MODEL bipedModelData;  // 08
};
