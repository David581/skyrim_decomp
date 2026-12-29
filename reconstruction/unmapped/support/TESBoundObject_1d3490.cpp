// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d3490 TESBoundObject::GetDestructibleForm
// CI hash: 0x1d3490 ?GetDestructibleForm@TESBoundObject@@SAPEAVBGSDestructibleObjectForm@@PEAV1@@Z
// Adapted bodies: none
#include "TESBoundObject_1d3490.h"

// CrashLogger lists a smaller size: it leaves out the table of the switch, which the compared size includes.
// Returns the destructible component of an object, or null when its form type has none.
// The form-type switch covers every component-bearing type.
BGSDestructibleObjectForm* TESBoundObject::GetDestructibleForm(TESBoundObject* a_object)
{
    BGSDestructibleObjectForm* result = nullptr;
    if (a_object) {
        switch (a_object->GetFormType()) {
        case FormType::Ingredient:
            result = static_cast<IngredientItem*>(a_object);
            break;
        case FormType::AlchemyItem:
            result = static_cast<AlchemyItem*>(a_object);
            break;
        case FormType::Weapon:
            result = static_cast<TESObjectWEAP*>(a_object);
            break;
        case FormType::Misc:
        case FormType::Apparatus:
        case FormType::KeyMaster:
        // NOTE: original: a recipe is handled like a miscellaneous item here, although its class is a plain form that
        // has no such component. guess: left over from an older engine, where it was a kind of miscellaneous item.
        case FormType::ConstructibleObject:
            result = static_cast<TESObjectMISC*>(a_object);
            break;
        case FormType::Container:
            result = static_cast<TESObjectCONT*>(a_object);
            break;
        case FormType::Book:
            result = static_cast<TESObjectBOOK*>(a_object);
            break;
        case FormType::Armor:
            result = static_cast<TESObjectARMO*>(a_object);
            break;
        case FormType::Light:
            result = static_cast<TESObjectLIGH*>(a_object);
            break;
        case FormType::Ammo:
            result = static_cast<TESAmmo*>(a_object);
            break;
        case FormType::Activator:
        case FormType::TalkingActivator:
        case FormType::Flora:
        case FormType::Furniture:
            result = static_cast<TESObjectACTI*>(a_object);
            break;
        case FormType::Door:
            result = static_cast<TESObjectDOOR*>(a_object);
            break;
        case FormType::MovableStatic:
            result = static_cast<BGSMovableStatic*>(a_object);
            break;
        case FormType::Projectile:
            result = static_cast<BGSProjectile*>(a_object);
            break;
        case FormType::NPC:
            result = static_cast<TESActorBase*>(a_object);
            break;
        default:
            break;
        }
    }
    return result;
}
