// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout, default object index, settings and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x640180 MagicItemCreationHelpers::CreateNewPotion
// CI hash: 0x640180 ?CreateNewPotion@MagicItemCreationHelpers@@YAPEAVAlchemyItem@@AEBV?$BSTArray@UEffect@@@@_N@Z
// Adapted bodies: MagicItemCreationHelpers::CreateNewPotion (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2.cpp, CC0-1.0)
#include "FreeFunction_640180.h"

#include "bscore/AutoMemContext.h"

// Makes a potion or poison with the effects, names it after its first effect and registers it as a form.
AlchemyItem* MagicItemCreationHelpers::CreateNewPotion(const BSTArray<Effect>& a_effects, bool a_isPoison)
{
    AlchemyItem* item = new AlchemyItem;
    TESForm* defaultItem = GetDefaultObject(a_isPoison + kDefaultPotion);
    if (defaultItem) {
        item->Copy(defaultItem);
        item->CopyObjectBounds(static_cast<TESBoundObject*>(defaultItem));
    } else {
        item->SetCastingType(1);
        item->SetDelivery(a_isPoison);
    }

    if (a_effects.size) {
        SetEffectItemData(a_effects, *item);
    }

    if (Effect* effect = item->GetEffect(0)) {
        char name[260];
        const char* prefix = a_isPoison ? sCreatedPoisonNamePrefix.text : sCreatedPotionNamePrefix.text;
        FormatText(name, sizeof(name), g_createdNameFormat, prefix, effect->baseEffect->GetFullName());
        AutoMemContext context(0x65);
        item->fullName.SetString(name);
    }

    g_dataHandler->AddFormToDataHandler(item);
    return item;
}
