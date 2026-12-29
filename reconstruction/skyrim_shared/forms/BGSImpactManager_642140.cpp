// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public F4 sibling decompilation).
// Code origin: adapted from the sibling body of the same method, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_9_f4_mbsintrusiverefcounted-nipoint3copy-nipoint3.cpp:225
// 0x642140 BGSImpactManager::ProcessEvent
// Adapted bodies: BGSImpactManager::ProcessEvent from the F4 sibling body.
// ActorPointer, aggressor, target, material, impactSet, byPlayer, impact, playSecond, attackWeapon, position, data, debugData, shield, weapon: GUESS(low)
#include "BGSImpactManager_642140.h"

namespace
{
    using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
}

// Plays the sounds of a hit: the material that was struck, by block, bash or body, picks the impact from the data set
// of what struck it.
BSEventNotifyControl BGSImpactManager::ProcessEvent(const BGSCombatImpactEvent* a_event, BSTEventSource<BGSCombatImpactEvent>*)
{
    const ActorPointer aggressor(a_event->hitData->GetAggressor());
    const ActorPointer target(a_event->hitData->GetTarget());
    if (aggressor && target) {
        BGSImpactDataSet* impactSet = nullptr;
        BGSMaterialType* material = nullptr;
        bool byPlayer = false;
        if (a_event->hitData->HasFlag(HitData::kBlocked)) {
            if (a_event->hitData->HasFlag(HitData::kBlockWithWeapon)) {
                const TESObjectWEAP* const weapon = target->GetEquippedWeapon(false);
                if (weapon) {
                    material = weapon->altBlockMaterialType;
                }
            } else {
                const TESObjectARMO* const shield = target->GetEquippedShield();
                if (shield) {
                    material = shield->altBlockMaterialType;
                } else {
                    material = target->race->bloodImpactMaterial;
                }
            }
            if (a_event->hitData->weapon) {
                impactSet = a_event->hitData->weapon->impactDataSet;
            } else if (a_event->hitData->HasFlag(HitData::kBash)) {
                const TESObjectARMO* const shield = aggressor->GetEquippedShield();
                if (shield) {
                    impactSet = shield->blockBashImpactDataSet;
                } else {
                    const TESObjectWEAP* const weapon = aggressor->GetEquippedWeapon(false);
                    if (weapon) {
                        impactSet = weapon->blockBashImpactDataSet;
                    }
                }
            } else if (aggressor->race) {
                impactSet = aggressor->race->impactDataSet;
            }
        } else if (a_event->hitData->HasFlag(HitData::kBash)) {
            const TESObjectWEAP* const weapon = target->GetEquippedWeapon(false);
            if (a_event->hitData->HasFlag(HitData::kTimedBash) && weapon) {
                material = weapon->altBlockMaterialType;
            } else {
                material = target->race->bloodImpactMaterial;
            }
            const TESObjectARMO* const shield = aggressor->GetEquippedShield();
            if (shield) {
                impactSet = shield->blockBashImpactDataSet;
            } else {
                const TESObjectWEAP* const attackWeapon = a_event->hitData->weapon ? a_event->hitData->weapon : aggressor->GetEquippedWeapon(false);
                if (attackWeapon) {
                    impactSet = attackWeapon->blockBashImpactDataSet;
                }
            }
        } else {
            byPlayer = aggressor.get() == g_actor31df300;
            material = target->race->bloodImpactMaterial;
            const TESObjectWEAP* const weapon = a_event->hitData->weapon;
            if (weapon && weapon != g_weapon31df2c0) {
                impactSet = weapon->impactDataSet;
            } else if (aggressor->race) {
                impactSet = aggressor->race->impactDataSet;
            }
        }

        if (material && impactSet) {
            const BGSImpactData* const impact = static_cast<BGSImpactData*>(impactSet->Function31e680(material));
            if (impact) {
                const bool playSecond = byPlayer && impact->sound2;
                const NiPoint3 position(a_event->hitData->hitPosition);
                ImpactSoundData data = { *impact, position, nullptr, nullptr, nullptr, !playSecond, playSecond, false, nullptr };
                ImpactSoundDebugData debugData;
                PlayImpactDataSounds(data, debugData);
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
