// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; the merged Hazard_7ee0a0 unit; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7ef530 FindTargetsHighProcessVisitor::operator()
// CI hash: 0x7ef530 ??RFindTargetsHighProcessVisitor@@QEAA_NAEBV?$BSPointerHandle@VActor@@@@@Z
// Adapted bodies: FindTargetsHighProcessVisitor::operator() follows momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_c_f5_mbstarrayheap-bsuntypedpointerhandle.cpp:565
#include "FindTargetsHighProcessVisitor_7ef530.h"

// Casts the spell of the hazard on one actor, when it is in reach, an enemy of whoever made the hazard and not under the spell yet. Always asks for the next actor.
bool FindTargetsHighProcessVisitor::operator()(const ActorHandle& a_actor)
{
    const ActorPointer target(a_actor);
    if (target && target.get() != sourceActor && (!sourceActor || target->IsHostileToActor(sourceActor)) &&
        !((hazard->location - target->location).SqrLength() > radiusSquared)) {
        MagicItem* const spell = hazard->hazard->spell;
        if (spell && !target->IsSpellTarget(spell)) {
            NonActorMagicCaster hazardCaster;
            MagicCaster* const  caster = sourceActor ? sourceActor->GetMagicCaster(CastingSource::kInstant) : &hazardCaster;
            const float         magnitude = hazard->magnitude;
            caster->CastSpellImmediate(spell, false, target.get(), 1.0f, false, magnitude, nullptr);
        }
    }
    return true;
}
