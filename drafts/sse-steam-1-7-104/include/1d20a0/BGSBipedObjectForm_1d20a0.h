// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBipedObjectForm, BGSBipedObjectForm::BGSBipedObjectForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseFormComponent, BipedObjectData, bipedModelData, bipedObjectSlots, armorType, ArmorType, kClothing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedObjectSlots, BipedObjectSlots::bits: GUESS(low); a word wrapper for the slot mask
// BaseFormComponent::InitializeDataComponent, ClearDataComponent, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() = default;                        // 00
    virtual void InitializeDataComponent() = 0;                    // 01
    virtual void ClearDataComponent() = 0;                         // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);          // 03
};

enum class ArmorType : std::uint32_t
{
    kLightArmor = 0,
    kHeavyArmor = 1,
    kClothing = 2
};

struct BipedObjectSlots
{
    std::uint32_t bits;
};

struct BipedObjectData
{
    BipedObjectData() :
        bipedObjectSlots()
    {
        armorType = ArmorType::kClothing;
    }

    BipedObjectSlots bipedObjectSlots;  // 00
    ArmorType     armorType;         // 04
};

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    BGSBipedObjectForm();  // compared: 0x1d20a0
    ~BGSBipedObjectForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    BipedObjectData bipedModelData;  // 08
};
static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm size");
