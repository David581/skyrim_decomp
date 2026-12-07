// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectWEAP: EXE_RTTI
// TESForm::formType, TESObjectWEAP::weaponData, TESObjectWEAP::Data, TESObjectWEAP::Data::animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::unk00, TESForm::unk1B, TESForm::kArmorFormType, TESForm::kLightFormType, TESForm::kWeaponFormType: GUESS(low)
// TESObjectWEAP::unk20, TESObjectWEAP::Data::gap00, EquipData1d7310, FindEquipData1d7310, IsSpellOrScrollForm, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EquipData1d7310;

class TESForm
{
public:
    // Form type ids of armor, light and weapon base forms.
    static constexpr std::uint8_t kArmorFormType = 0x1A;
    static constexpr std::uint8_t kLightFormType = 0x1F;
    static constexpr std::uint8_t kWeaponFormType = 0x29;

    // The equipped-item type id of a form: weapon types, then spell, armor and light; 0 for none.
    static std::uint16_t GetEquippedItemTypeId(TESForm* item);

    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class TESObjectWEAP : public TESForm
{
public:
    struct Data
    {
        // 00
        std::uint8_t gap00[0x35];
        // 35; read as a signed byte here
        std::int8_t animationType;
    };

    // 20
    std::uint8_t unk20[0x148];
    // 168
    Data weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "weapon type sits at 0x19D");

// Equip data of a form; null when the form has none.
EquipData1d7310* FindEquipData1d7310(TESForm* item);

// True for a non-null spell or scroll form.
bool IsSpellOrScrollForm(const TESForm* item);
