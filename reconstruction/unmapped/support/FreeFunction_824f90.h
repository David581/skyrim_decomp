// Source exposure: mixed (community declarations; declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormType_824f90, WeaponType_824f90, TESForm_824f90, TESObjectWEAP_824f90: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function824f90, CombatScoreContext_824f90, a_context, a_form, a_ammo, controller, unk00, unk098: GUESS(low)
// CombatInventoryItemRanged: EXE_RTTI STANDIN; CombatController, CombatController_82d3c0, CombatController_82e9f0, MagicItem_82e9f0, CombatInventoryItemMagic_82e9f0, TESShout: labelled in their own headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatController_82d3c0.h"
#include "skyrim/ai/combat/FreeFunction_82ddd0.h"
#include "skyrim/ai/combat/FreeFunction_82e420.h"
#include "skyrim_shared/dialogue/TESShout_387e20.h"

class CombatController_82e9f0;
class MagicItem_82e9f0;

class CombatInventoryItemRanged
{
public:
    static float CalculateScore(CombatController* a_controller, TESForm* a_weapon, TESForm* a_ammo);  // compared callee: 0x82d7b0
};

class CombatInventoryItemMagic_82e9f0
{
public:
    static float Function82e9f0(CombatController_82e9f0* a_controller, MagicItem_82e9f0* a_magic, std::int32_t a_kind);  // compared callee: 0x82e9f0
};

enum class FormType_824f90 : std::uint32_t
{
    kSpell = 0x16,
    kScroll = 0x17,
    kArmor = 0x1A,
    kLight = 0x1F,
    kWeapon = 0x29,
    kAlchemyItem = 0x2E,
    kShout = 0x77
};

enum class WeaponType_824f90 : std::int8_t
{
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9
};

// Partial view of a form: the type tag.
struct TESForm_824f90
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A; a FormType_824f90 value
};
static_assert(offsetof(TESForm_824f90, formType) == 0x1A, "TESForm_824f90::formType offset");

// Partial view of a weapon: its enchantment and animation type.
struct TESObjectWEAP_824f90
{
    std::uint8_t      unk00[0x90];     // 000
    MagicItem_82e9f0* formEnchanting;  // 090
    std::uint8_t      unk098[0x105];   // 098
    WeaponType_824f90 animationType;   // 19D
};
static_assert(offsetof(TESObjectWEAP_824f90, formEnchanting) == 0x90, "TESObjectWEAP_824f90::formEnchanting offset");
static_assert(offsetof(TESObjectWEAP_824f90, animationType) == 0x19D, "TESObjectWEAP_824f90::animationType offset");

// What the scoring is done for: the combat controller comes first.
struct CombatScoreContext_824f90
{
    CombatController* controller;  // 00
};

float Function824f90(const CombatScoreContext_824f90& a_context, TESForm* a_form, TESForm* a_ammo);  // compared: 0x824f90
