// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86b1b0 TESForm::IsHostileUse86b1b0
// Adapted bodies: none. The header's hostile and staff tests resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/M/MagicItem.cpp:83 (MagicItem::IsHostile), src/RE/T/TESObjectWEAP.cpp:127 (TESObjectWEAP::IsStaff) (MIT); found by the author's similarity scan after drafting; those bodies were not opened while drafting and nothing was adapted from them.
#include "TESObjectREFR_86b1b0.h"

bool TESForm::IsHostileUse86b1b0()
{
    bool hostile = false;
    switch (formType) {
    case FormType::Enchantment:
    case FormType::Spell:
    case FormType::Scroll:
        hostile = static_cast<MagicItem*>(this)->IsHostile();
        break;
    case FormType::Weapon: {
        TESObjectWEAP* weapon = static_cast<TESObjectWEAP*>(this);
        hostile = true;
        if (weapon->IsStaff()) {
            EnchantmentItem* enchantment = weapon->formEnchanting;
            if (!enchantment || !enchantment->IsHostile()) {
                hostile = false;
            }
        }
        break;
    }
    case FormType::Ammo:
        hostile = true;
        break;
    case FormType::Shout: {
        TESShout* shout = static_cast<TESShout*>(this);
        SpellItem* spell = shout->variations[shout->CurrentVariation387e20()].spell;
        hostile = spell ? spell->IsHostile() : false;
        break;
    }
    default:
        break;
    }
    return hostile;
}
