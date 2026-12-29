// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing; the sibling sources, through the included headers).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing; the handle lookup has the steps of the merged unit bscore/BSPointerHandleManagerInterface.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4612e0 BGSProcedureActivateExecState::SetLocationFromTarget
// CI hash: 0x4612e0 ?SetLocationFromTarget@BGSProcedureActivateExecState@@QEAAXAEAUBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureActivateExecState::SetLocationFromTarget, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_6_f4.cpp (CC0-1.0)
#include "BGSProcedureActivateExecState_4612e0.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // guess: the memory context that the data of packages is booked under
    constexpr std::uint32_t kPackageMemoryContext = 0x73;
}

// Replaces the location of the procedure with the place around its target, skipping targets that no longer exist.
// Without any target left the location stays as it is.
void BGSProcedureActivateExecState::SetLocationFromTarget(BGSProcessContext& a_context)
{
    AutoMemContext        memoryContext(kPackageMemoryContext);
    Actor* const          actor = a_context.params->actor;
    TESQuest* const       quest = a_context.params->quest;
    const AITargetContext targetContext = { actor, quest };
    ObjectRefHandle       targetHandle = activateItem->GetRef(targetContext);
    TargetPointer         target(targetHandle);
    while (!target && activateItem->HasNext()) {
        activateItem->Next();
        targetHandle = activateItem->GetRef(targetContext);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(targetHandle, target);
    }
    if (target) {
        const float             targetRadius = GetRadius2ffd70(target.get());
        const float             radius = g_locationRadiusMargin209f998 + targetRadius;
        const float             height = g_locationHeightMargin209f9b0 + targetRadius;
        IAIWorldLocation* const oldLocation = location;
        if (oldLocation) {
            StatePool* const pool = StatePools::Get449860()->Find461a70(oldLocation->GetKind());
            if (pool) {
                pool->Give(oldLocation);
            }
        }
        location = BGSAIWorldLocationRefRadius::Allocate(target, radius, height);
        locationIsExactForFurniture = false;
    }
}
