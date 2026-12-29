// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the sources of the included headers, CrashLogger PDB names among them; the pinned image listing).
// Code origin: the loop is an original reconstruction from the pinned image listing; the call operator is adapted from the merged skyrim_shared/refs/FindTargetsHighProcessVisitor_7ef530.cpp, which follows momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindTargetsHighProcessVisitor::operator() from the merged skyrim_shared/refs/FindTargetsHighProcessVisitor_7ef530.cpp, which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_c_f5_mbstarrayheap-bsuntypedpointerhandle.cpp:565
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// FindTargetsHighProcessVisitor::operator(): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_actor, target, spell, hazardCaster, caster, magnitude, i: GUESS(low)
// 0x7ef290 ProcessLists::Function7ef290
// CI hash: 0x7ef290 ?Function7ef290@ProcessLists@@QEAAXAEAVFindTargetsHighProcessVisitor@@@Z
#include "ProcessLists_7ef290.h"

// Casts the spell of the hazard on one actor, when it is in reach, an enemy of whoever made the hazard and not under the spell yet. Always
// asks for the next actor. The image has a copy of its own at 0x7ef530, the unit FindTargetsHighProcessVisitor_7ef530.cpp.
inline bool FindTargetsHighProcessVisitor::operator()(const ActorHandle& a_actor)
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

// Shows the visitor every actor that the game follows most closely. Its answer is not looked at: it always asks for the next one.
void ProcessLists::Function7ef290(FindTargetsHighProcessVisitor& a_visitor)
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        a_visitor(highActorHandles[i]);
    }
}
