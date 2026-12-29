// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: CombatGroup::BuildTargetLastSeenLocationArray is adapted from the cited sibling body and corrected to the pinned image listing, which also asks for the place of a target that is no longer seen; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_8_f4_mbstarray.cpp:167
// Adapted bodies: CombatGroup::BuildTargetLastSeenLocationArray (CC0-1.0)
// 0x81abc0 CombatGroup::BuildTargetLastSeenLocationArray
// CI hash: 0x81abc0 ?BuildTargetLastSeenLocationArray@CombatGroup@@QEBAXAEAV?$BSTArray@UNiPoint3@@VBSTArrayHeapAllocator@@@@M@Z
#include "CombatGroup_81abc0.h"

// Lists where the enemies of the group are thought to be: where they were last seen if that is recent enough, else where they stand.
void CombatGroup::BuildTargetLastSeenLocationArray(BSTArray<NiPoint3>& arLastSeenLocationArray, float afMaxTime) const
{
    arLastSeenLocationArray.RemoveAll();
    arLastSeenLocationArray.Reserve(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&arLastSeenLocationArray), arLastSeenLocationArray._capacity, targets._size, sizeof(NiPoint3));

    for (std::uint32_t i = 0; i < targets._size; ++i) {
        const CombatTarget& target = targets[i];
        if (g_clock324430c - target.unk88 < afMaxTime) {
            arLastSeenLocationArray.Add(target.unk40.pos);
        } else {
            const ActorPointer18ff80 actor(target.targetHandle);
            if (actor) {
                arLastSeenLocationArray.Add(actor->data.location);
            }
        }
    }
}
