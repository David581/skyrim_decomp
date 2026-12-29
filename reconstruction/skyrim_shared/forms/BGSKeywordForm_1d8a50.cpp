// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d8a50 BGSKeywordForm::GetKeywordForm
// CI hash: 0x1d8a50 ?GetKeywordForm@BGSKeywordForm@@SAPEAV1@PEAVTESForm@@@Z
// Adapted bodies: BGSKeywordForm::GetKeywordForm, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_a_o2.cpp:234 (CC0-1.0)
#include "BGSKeywordForm_1d8a50.h"

// Returns the keyword component of a form, or null when its form type has none.
BGSKeywordForm* BGSKeywordForm::GetKeywordForm(TESForm* a_form)
{
    BGSKeywordForm* result = nullptr;
    if (a_form) {
        switch (a_form->GetFormType()) {
        case FormType::MagicEffect:
            result = static_cast<EffectSetting*>(a_form);
            break;
        case FormType::Enchantment:
        case FormType::Spell:
        case FormType::Scroll:
        case FormType::Ingredient:
        case FormType::AlchemyItem:
            result = static_cast<MagicItem*>(a_form);
            break;
        case FormType::NPC:
            result = static_cast<TESActorBase*>(a_form);
            break;
        case FormType::Race:
            result = static_cast<TESRace*>(a_form);
            break;
        case FormType::Armor:
            result = static_cast<TESObjectARMO*>(a_form);
            break;
        case FormType::Weapon:
            result = static_cast<TESObjectWEAP*>(a_form);
            break;
        case FormType::Location:
            result = static_cast<BGSLocation*>(a_form);
            break;
        case FormType::Activator:
        case FormType::TalkingActivator:
        case FormType::Flora:
        case FormType::Furniture:
            result = static_cast<TESObjectACTI*>(a_form);
            break;
        case FormType::Misc:
        case FormType::Apparatus:
        case FormType::KeyMaster:
        case FormType::SoulGem:
            result = static_cast<TESObjectMISC*>(a_form);
            break;
        case FormType::Book:
            result = static_cast<TESObjectBOOK*>(a_form);
            break;
        case FormType::Ammo:
            result = static_cast<TESAmmo*>(a_form);
            break;
        default:
            break;
        }
    }
    return result;
}
