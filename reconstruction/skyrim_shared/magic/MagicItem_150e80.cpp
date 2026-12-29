// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x150e80 MagicItem::Function150e80
// CI hash: 0x150e80 ?Function150e80@MagicItem@@QEAAXPEAVPreloadableVisitor@1@@Z
// Adapted bodies: MagicItem::Function150e80, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:450 (CC0-1.0)
#include "MagicItem_150e80.h"

// True when one of the effects covers an area and does not hide its area visuals.
inline bool MagicItem::HasAreaEffect() const
{
    for (std::uint32_t i = 0; i < effects.size; ++i) {
        if (effects.data[i] && effects.data[i]->GetArea() > 0 &&
            !effects.data[i]->baseEffect->HasFlagBit(EffectSetting::kNoAreaVisualBit)) {
            return true;
        }
    }
    return false;
}

// Shows the visitor every model and weapon that casting this magic item can bring up.
void MagicItem::Function150e80(PreloadableVisitor* a_visitor)
{
    EffectSetting* mainEffect = SetCostliestEffect();
    MagicSystem::SpellType spellType = GetSpellType();
    bool hitArtOnly = spellType == MagicSystem::SpellType::kDisease || spellType == MagicSystem::SpellType::kAbility ||
                      spellType == MagicSystem::SpellType::kAddiction;
    bool hasArea = HasAreaEffect();
    bool aimed = GetDelivery() == MagicSystem::Delivery::kAimed;

    if (mainEffect) {
        if (mainEffect->GetHitArt() && mainEffect->GetHitArt()->model.HasValue()) {
            a_visitor->VisitModel(mainEffect->GetHitArt());
        }
        if (!hitArtOnly) {
            if (mainEffect->data.castingArt && mainEffect->data.castingArt->model.HasValue()) {
                a_visitor->VisitModel(mainEffect->data.castingArt);
            }
            if (aimed && mainEffect->data.projectileBase) {
                a_visitor->VisitModel(mainEffect->data.projectileBase);
            }
            if (hasArea && mainEffect->data.explosion) {
                a_visitor->VisitModel(mainEffect->data.explosion);
            }
            if (mainEffect->data.dualCastData) {
                if (aimed && mainEffect->data.dualCastData->data.pProjectile) {
                    a_visitor->VisitModel(mainEffect->data.dualCastData->data.pProjectile);
                }
                if (hasArea && mainEffect->data.dualCastData->data.pExplosion) {
                    a_visitor->VisitModel(mainEffect->data.dualCastData->data.pExplosion);
                }
                if (mainEffect->data.dualCastData->data.pHitEffectArt &&
                    mainEffect->data.dualCastData->data.pHitEffectArt->model.HasValue()) {
                    a_visitor->VisitModel(mainEffect->data.dualCastData->data.pHitEffectArt);
                }
            }
        }
    }

    if (!hitArtOnly) {
        for (std::uint32_t i = 0; i < effects.size; ++i) {
            EffectSetting* setting = effects.data[i]->baseEffect;
            if (g_effectArchetypeInfo[setting->data.archetype].associatedType) {
                TESForm* form = setting->data.associatedForm;
                if (form && setting->HasFlagBit(EffectSetting::kUsesAssociatedModelBit) && form->formType == FormType::Weapon) {
                    TESObjectWEAP* weapon = static_cast<TESObjectWEAP*>(form);
                    if (weapon->model.HasValue()) {
                        a_visitor->VisitWeapon(weapon);
                    }
                }
            }
        }
    }
}
