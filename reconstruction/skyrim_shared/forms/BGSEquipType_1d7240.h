// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEquipType, BaseFormComponent, equipSlot, TESForm, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID, TESForm::formType, BGSEquipSlot, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResolveEquipSlot1d7240, equipSlotFormID, unk00, kEquipSlot: GUESS(low); the method is a non-virtual helper that swaps a stored form id for the form it names
#pragma once

#include <cstdint>

class BGSEquipSlot;
class TESFile;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm
{
public:
    static constexpr std::uint8_t kEquipSlot = 0x78;

    TESFile*        GetFile(std::int32_t fileIndex) const;
    static void     AddCompileIndex(std::uint32_t& formID, TESFile* file);
    static TESForm* LookupByID(std::uint32_t formID);

    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
};

class BGSEquipType : public BaseFormComponent
{
public:
    // Replaces the form id held in the slot field with the form it names, or clears the field when
    // the form is missing or is not an equip slot. Does nothing without a stored id or an owner.
    void ResolveEquipSlot1d7240(TESForm* owner);

    union
    {
        BGSEquipSlot* equipSlot;
        std::uint32_t equipSlotFormID;
    };  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "layout of the equip type component");
