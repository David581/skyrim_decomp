// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the form types, results and member offsets read from the Skyrim listing; declarations from community headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp:45
// Adapted bodies: TESPackage::GetObjectTypeFromForm (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp, CC0-1.0); TESObjectWEAP::IsRanged, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectWEAP.cpp:76 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESObjectTREE, TESObjectWEAP: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// TESPackage::GetObjectTypeFromForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PACKAGE_OBJECT_TYPE, kNone, kACTI, kARMO, kBOOK, kCONT, kDOOR, kINGR, kLIGH, kMISC, kFLOR, kFURN, kWEAP, kAMMO, kKEYM, kALCH, kFOOD: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMeleeWeapon, kRangedWeapon, kSpellOrScroll, kNPC, kShout: GUESS(low); named after the forms the compared code gives these results for
// ENUM_FORM_ID: CRASHLOGGER_PDB(59818@2026.10.24)
// Activator, Armor, Book, Container, Door, Ingredient, Light, Misc, Apparatus, Tree, Flora, Furniture, Weapon, Ammo, NPC, KeyMaster, AlchemyItem, ConstructibleObject, Shout: GUESS(low); named as the same values of FormType in CommonLibSSE-NG
// TESObjectTREE::produceItem, WEAPON_TYPE, kHandToHandMelee, kTwoHandAxe, kBow, kStaff, kCrossbow, TESObjectWEAP::animationType, TESObjectWEAP::IsMelee, TESObjectWEAP::IsRanged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsSpellOrScrollForm: GUESS(low); from the shared header skyrim_shared/forms/TESBoundObject.h
// unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/magic/MagicItem_14e210.h"

// The record types that a package can look for. The form keeps them in one byte.
enum class ENUM_FORM_ID : std::uint32_t
{
    Activator = 0x18,
    Armor = 0x1A,
    Book = 0x1B,
    Container = 0x1C,
    Door = 0x1D,
    Ingredient = 0x1E,
    Light = 0x1F,
    Misc = 0x20,
    Apparatus = 0x21,
    Tree = 0x26,
    Flora = 0x27,
    Furniture = 0x28,
    Weapon = 0x29,
    Ammo = 0x2A,
    NPC = 0x2B,
    KeyMaster = 0x2D,
    AlchemyItem = 0x2E,
    ConstructibleObject = 0x31,
    Shout = 0x77
};

// The kinds of object a package can name as its target or location.
enum class PACKAGE_OBJECT_TYPE
{
    kNone = 0,
    kACTI = 1,
    kARMO = 2,
    kBOOK = 3,
    kCONT = 4,
    kDOOR = 5,
    kINGR = 6,
    kLIGH = 7,
    kMISC = 8,
    kFLOR = 9,
    kFURN = 10,
    kWEAP = 11,
    kAMMO = 12,
    kKEYM = 13,
    kALCH = 14,
    kFOOD = 15,
    kMeleeWeapon = 19,
    kRangedWeapon = 20,
    kSpellOrScroll = 21,
    kNPC = 25,
    kShout = 28
};

class TESObjectTREE : public TESBoundObject
{
public:
    std::uint8_t    unk30[0x48];  // 30
    TESBoundObject* produceItem;  // 78
};
static_assert(offsetof(TESObjectTREE, produceItem) == 0x78, "TESObjectTREE::produceItem offset");

class TESObjectWEAP : public TESBoundObject
{
public:
    enum WEAPON_TYPE : std::int8_t
    {
        kHandToHandMelee = 0,
        kTwoHandAxe = 6,
        kBow = 7,
        kStaff = 8,
        kCrossbow = 9
    };

    // Whether the weapon is held for close combat; an unset type counts as well.
    bool IsMelee() const
    {
        return static_cast<std::uint32_t>(animationType + 1) <= kTwoHandAxe + 1;
    }

    // Whether the weapon shoots or casts.
    bool IsRanged() const
    {
        switch (animationType) {
        case kBow:
        case kStaff:
        case kCrossbow:
            return true;
        default:
            return false;
        }
    }

    std::uint8_t unk30[0x16D];   // 30
    WEAPON_TYPE  animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// Whether the form is a spell or a scroll.
bool IsSpellOrScrollForm(const TESForm* a_form);

class TESPackage : public TESForm
{
public:
    // Returns the object type a package uses for the form, or kNone when there is no fitting type.
    static PACKAGE_OBJECT_TYPE GetObjectTypeFromForm(TESForm* a_form);  // compared: 0x49e030
};
