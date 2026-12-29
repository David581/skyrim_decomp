// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with the form types, results and member offsets read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49e030 TESPackage::GetObjectTypeFromForm
// CI hash: 0x49e030 ?GetObjectTypeFromForm@TESPackage@@SA?AW4PACKAGE_OBJECT_TYPE@@PEAVTESForm@@@Z
// Adapted bodies: TESPackage::GetObjectTypeFromForm (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp, CC0-1.0)
#include "TESPackage_49e030.h"

// Maps the record type of a form to the object type that packages search by.
PACKAGE_OBJECT_TYPE TESPackage::GetObjectTypeFromForm(TESForm* a_form)
{
    PACKAGE_OBJECT_TYPE type = PACKAGE_OBJECT_TYPE::kNone;
    if (a_form) {
        switch (static_cast<ENUM_FORM_ID>(a_form->formType)) {
        case ENUM_FORM_ID::Activator:
            type = PACKAGE_OBJECT_TYPE::kACTI;
            break;
        case ENUM_FORM_ID::Book:
            type = PACKAGE_OBJECT_TYPE::kBOOK;
            break;
        case ENUM_FORM_ID::Container:
            type = PACKAGE_OBJECT_TYPE::kCONT;
            break;
        case ENUM_FORM_ID::Door:
            type = PACKAGE_OBJECT_TYPE::kDOOR;
            break;
        case ENUM_FORM_ID::Light:
            type = PACKAGE_OBJECT_TYPE::kLIGH;
            break;
        case ENUM_FORM_ID::Misc:
        case ENUM_FORM_ID::Apparatus:
        case ENUM_FORM_ID::ConstructibleObject:
            type = PACKAGE_OBJECT_TYPE::kMISC;
            break;
        case ENUM_FORM_ID::Tree:
            // A tree only counts as flora when something can be harvested from it.
            if (!static_cast<TESObjectTREE*>(a_form)->produceItem) {
                break;
            }
            // fall through
        case ENUM_FORM_ID::Flora:
            type = PACKAGE_OBJECT_TYPE::kFLOR;
            break;
        case ENUM_FORM_ID::Furniture:
            type = PACKAGE_OBJECT_TYPE::kFURN;
            break;
        case ENUM_FORM_ID::NPC:
            type = PACKAGE_OBJECT_TYPE::kNPC;
            break;
        case ENUM_FORM_ID::KeyMaster:
            type = PACKAGE_OBJECT_TYPE::kKEYM;
            break;
        case ENUM_FORM_ID::AlchemyItem:
            type = static_cast<MagicItem*>(a_form)->IsFood() ? PACKAGE_OBJECT_TYPE::kFOOD : PACKAGE_OBJECT_TYPE::kALCH;
            break;
        case ENUM_FORM_ID::Ingredient:
            type = static_cast<MagicItem*>(a_form)->IsFood() ? PACKAGE_OBJECT_TYPE::kFOOD : PACKAGE_OBJECT_TYPE::kINGR;
            break;
        case ENUM_FORM_ID::Armor:
            type = PACKAGE_OBJECT_TYPE::kARMO;
            break;
        case ENUM_FORM_ID::Weapon: {
            const TESObjectWEAP* weapon = static_cast<TESObjectWEAP*>(a_form);
            type = PACKAGE_OBJECT_TYPE::kWEAP;
            if (weapon->IsMelee()) {
                type = PACKAGE_OBJECT_TYPE::kMeleeWeapon;
            } else if (weapon->IsRanged()) {
                type = PACKAGE_OBJECT_TYPE::kRangedWeapon;
            }
            break;
        }
        case ENUM_FORM_ID::Ammo:
            type = PACKAGE_OBJECT_TYPE::kAMMO;
            break;
        case ENUM_FORM_ID::Shout:
            type = PACKAGE_OBJECT_TYPE::kShout;
            break;
        default:
            if (IsSpellOrScrollForm(a_form)) {
                type = PACKAGE_OBJECT_TYPE::kSpellOrScroll;
            }
            break;
        }
    }
    return type;
}
