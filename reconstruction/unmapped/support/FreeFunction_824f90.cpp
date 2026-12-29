// Source exposure: mixed (community declarations; declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x824f90 Function824f90
// Adapted bodies: none.
#include "FreeFunction_824f90.h"

// Rates an item for combat use with the scoring function that fits its form type.
float Function824f90(const CombatScoreContext_824f90& a_context, TESForm* a_form, TESForm* a_ammo)
{
    float score = 0.0f;
    switch (static_cast<FormType_824f90>(reinterpret_cast<const TESForm_824f90*>(a_form)->formType)) {
    case FormType_824f90::kWeapon: {
        const TESObjectWEAP_824f90* const weapon = reinterpret_cast<const TESObjectWEAP_824f90*>(a_form);
        switch (weapon->animationType) {
        case WeaponType_824f90::kStaff:
            return CombatInventoryItemMagic_82e9f0::Function82e9f0(
                reinterpret_cast<CombatController_82e9f0*>(a_context.controller), weapon->formEnchanting, 6);
        case WeaponType_824f90::kBow:
        case WeaponType_824f90::kCrossbow:
            return CombatInventoryItemRanged::CalculateScore(a_context.controller, a_form, a_ammo);
        default:
            return reinterpret_cast<const CombatController_82d3c0*>(a_context.controller)->Function82d3c0(a_form);
        }
    }
    case FormType_824f90::kArmor:
        return CalculateShieldScore82ddd0(a_context.controller, static_cast<const TESObjectARMO*>(a_form));
    case FormType_824f90::kLight:
        return Function82e420(a_context.controller);
    case FormType_824f90::kSpell:
        return CombatInventoryItemMagic_82e9f0::Function82e9f0(
            reinterpret_cast<CombatController_82e9f0*>(a_context.controller), reinterpret_cast<MagicItem_82e9f0*>(a_form), 4);
    case FormType_824f90::kAlchemyItem:
        return CombatInventoryItemMagic_82e9f0::Function82e9f0(
            reinterpret_cast<CombatController_82e9f0*>(a_context.controller), reinterpret_cast<MagicItem_82e9f0*>(a_form), 7);
    case FormType_824f90::kShout: {
        const TESShout* const shout = reinterpret_cast<const TESShout*>(a_form);
        const std::int32_t    variation = shout->Function387e20();
        CombatInventoryItemMagic_82e9f0::Function82e9f0(
            reinterpret_cast<CombatController_82e9f0*>(a_context.controller),
            reinterpret_cast<MagicItem_82e9f0*>(shout->variations[variation].spell), 5);
        // No break: a shout is then scored as a whole, like a scroll.
    }
    case FormType_824f90::kScroll:
        score = CombatInventoryItemMagic_82e9f0::Function82e9f0(
            reinterpret_cast<CombatController_82e9f0*>(a_context.controller), reinterpret_cast<MagicItem_82e9f0*>(a_form), 8);
        break;
    default:
        break;
    }
    return score;
}
