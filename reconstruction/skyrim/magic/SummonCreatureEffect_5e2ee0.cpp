// Source exposure: mixed (a sibling helper body, see Adapted bodies; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing, except the helper named under Adapted bodies
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e2ee0 SummonCreatureEffect_5e2ee0::SummonCreatureEffect_5e2ee0
// CI hash: 0x5e2ee0 ??0SummonCreatureEffect_5e2ee0@@QEAA@PEAVMagicCaster@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: NiPoint3::operator=, treated as adapted: the origin check finds the same three assignments in momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0)
#include "SummonCreatureEffect_5e2ee0.h"

// Starts the effect without a summoned actor.
SummonCreatureEffect_5e2ee0::SummonCreatureEffect_5e2ee0(MagicCaster* a_caster, MagicItem* a_spell, Effect* a_effect) :
    ActiveEffect(a_caster, a_spell, a_effect),
    summonPlacementEffect(nullptr),
    unkB8(false),
    unkB9(false),
    unkBA(false)
{
    position = NiPoint3::ZERO;
    rotation = NiPoint3::ZERO;
}
