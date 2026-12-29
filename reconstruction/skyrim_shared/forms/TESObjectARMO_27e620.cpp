// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through TESObjectARMO.h; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation, as stated in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27e620 TESObjectARMO_27e620::CopyFromTemplate
// CI hash: 0x27e620 ?CopyFromTemplate@TESObjectARMO_27e620@@QEAAXXZ
// Adapted bodies: CopyFromTemplate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_2_o2.cpp (CC0-1.0)
#include "TESObjectARMO_27e620.h"

// Takes over the race, weight, model, keyword and other shared components of the template armor,
// then its addons and rating. Every component is handed the race component of the template and
// finds its own counterpart from there.
void TESObjectARMO_27e620::CopyFromTemplate()
{
    if (templateArmor) {
        TESRaceForm::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        TESWeightForm::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        BGSDestructibleObjectForm::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        BGSPickupPutdownSounds::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        TESBipedModelForm::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        BGSEquipType::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        BGSBipedObjectForm::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        BGSBlockBashData::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        BGSKeywordForm::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        TESDescription::CopyComponent(static_cast<TESRaceForm*>(templateArmor));
        Function27e540(templateArmor);
    }
}
