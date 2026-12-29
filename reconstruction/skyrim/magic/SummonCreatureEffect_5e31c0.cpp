// Source exposure: mixed (community declarations; the Fallout 4 sibling; the pinned image listing; the sources the header names).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5e31c0 SummonCreatureEffect::Start
// Adapted bodies: SummonCreatureEffect::Start (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_f5_mnipoint3copy-nipoint3ops.cpp:225
#include "SummonCreatureEffect_5e31c0.h"

// Chooses where the creature appears and puts the placement visual there.
void SummonCreatureEffect::Start()
{
    AutoMemContext context(0x5F);
    if (target) {
        Actor* actor = target->GetOwnerActor();
        if (actor) {
            bool found = false;
            if (actor->IsFlying()) {
                const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> combatTarget(actor->GetCurrentCombatTarget());
                if (combatTarget) {
                    found = GetBestSummonLocation(combatTarget.get(), location);
                }
            }
            if (!found) {
                if (location == g_zeroPoint331c458) {
                    if (!GetBestSummonLocation(actor, location)) {
                        location = actor->location;
                    }
                } else {
                    const float distanceSq = (location - actor->location).SqrLength();
                    if (distanceSq < fSummonDistanceCheckThreshold.data.f * fSummonDistanceCheckThreshold.data.f) {
                        NiPoint3 defaultLocation;
                        if (GetBestSummonLocation(actor, defaultLocation)) {
                            if ((defaultLocation - actor->location).SqrLength() > distanceSq) {
                                location = defaultLocation;
                            }
                        }
                    }
                }
            }
            rotation = actor->angle;
            summonPlacementEffect = new SummonPlacementEffect(location, &hitEffectController);
            if (summonPlacementEffect) {
                g_processLists219e570->Function784ad0(summonPlacementEffect.get());
                summonPlacementEffect->Init();
            }
        }
    }
}
