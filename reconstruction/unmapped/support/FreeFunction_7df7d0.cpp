// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body follows unmapped/support/FreeFunction_7de820.cpp (CC0-1.0); BSTArray from bscore/BSTArray_ce0a20.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7df7d0 Function7df7d0
// CI hash: 0x7df7d0 ?Function7df7d0@@YAXPEAVOwner_7de820@@PEBUhkpCollidable_7de820@@@Z
// Adapted bodies: Function7df7d0 follows Function7de820 of unmapped/support/FreeFunction_7de820.cpp (CC0-1.0).
#include "FreeFunction_7df7d0.h"

// Records a contact between a_owner and the reference of a_collidable, creating and processing an impact entry on first contact.
void Function7df7d0(Owner_7de820* a_owner, const hkpCollidable_7de820* a_collidable)
{
    Reference_7de820* const other = FindCollidableRef_404740(a_collidable);
    const Handle_7de820     handle = GetHandle_7de820(other);
    std::uint32_t           index = FindContact_7de820(a_owner->contacts1E8, handle);
    if (index >= a_owner->contacts1E8.QSize()) {
        index = a_owner->contacts1E8.Add(CountedHandle_7de820(handle));
        const Vec3_7de820        negVel{ -a_owner->velF8.x, -a_owner->velF8.y, -a_owner->velF8.z };
        ImpactData_7de820* const impact = a_owner->AddImpact_BD(other, &other->pos54, &negVel, a_collidable, 0xFFFFFFFFu, false);
        if (impact) {
            const std::uint32_t material = GetMaterial_7f7180(impact);
            bool                outFlag;
            ProcessImpact_800e00(a_owner, other, impact, &impact->normal0C, impact->unk34, material, &outFlag);
        }
    }
    ++a_owner->contacts1E8[index].count04;
}
