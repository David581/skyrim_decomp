// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, MagicItem, SpellItem, EnchantmentItem, TESObjectWEAP, TESShout, TESObjectREFR: EXE_RTTI
// TESForm::formType, MagicItem::hostileCount, TESEnchantableForm::formEnchanting, TESShout::Variation, TESShout::variations, Variation::word, Variation::spell, Variation::recoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType 0x1a, hostileCount 0x70, formEnchanting 0x90 in the weapon, variations 0x60
// FormType, Enchantment, Spell, Scroll, Weapon, Ammo, Shout: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem::IsHostile, TESObjectWEAP::IsStaff, TESObjectWEAP::animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG keeps animationType in the weapon data block, here a flat member at 0x19d
// TESForm::IsHostileUse86b1b0, TESShout::CurrentVariation387e20, kStaffType, unk*: GUESS(low)
// TESObjectREFR: STANDIN GUESS(low); empty placeholder for the file name, the function belongs to TESForm
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    Enchantment = 21,
    Spell = 22,
    Scroll = 23,
    Weapon = 41,
    Ammo = 42,
    Shout = 119,
};

class TESForm
{
public:
    bool IsHostileUse86b1b0();  // compared: 0x86b1b0

    std::uint8_t unk00[0x1A];
    // 0x1a
    FormType     formType;
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm is 0x20 bytes");

class MagicItem : public TESForm
{
public:
    bool IsHostile() const { return hostileCount > 0; }

    std::uint8_t unk20[0x50];
    // 0x70
    std::int32_t hostileCount;
};
static_assert(offsetof(MagicItem, hostileCount) == 0x70, "hostile count sits at 0x70");

class SpellItem : public MagicItem
{
};

class EnchantmentItem : public MagicItem
{
};

class TESObjectWEAP : public TESForm
{
public:
    // weapon type of a staff
    static constexpr std::uint8_t kStaffType = 8;

    bool IsStaff() const { return animationType == kStaffType; }

    std::uint8_t unk20[0x70];
    // 0x90
    EnchantmentItem* formEnchanting;
    std::uint8_t     unk98[0x105];
    // 0x19d
    std::uint8_t animationType;
};
static_assert(offsetof(TESObjectWEAP, formEnchanting) == 0x90, "enchantment sits at 0x90");
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "weapon type sits at 0x19d");

class TESWordOfPower;

class TESShout : public TESForm
{
public:
    struct Variation
    {
        TESWordOfPower* word;
        SpellItem*      spell;
        float           recoveryTime;
    };

    std::int32_t CurrentVariation387e20();

    std::uint8_t unk20[0x40];
    // 0x60
    Variation variations[0x3];
};
static_assert(offsetof(TESShout, variations) == 0x60, "variations sit at 0x60");

class TESObjectREFR
{
};
