// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_d_f4.cpp:502 (CombatPathDestinationRef::Update) and :896 (CombatPathDestinationRefs::Update)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8dc4d0 CombatPathDestinationRefs_8dc4d0::Update
// CI hash: 0x8dc4d0 ?Update@CombatPathDestinationRefs_8dc4d0@@QEAA?AW4UPDATE_RESULT@@PEAVCombatPath@@@Z
// Adapted bodies: CombatPathDestinationRefs_8dc4d0::Update and, in the header, CombatPathDestinationRef_8dc4d0::Update (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_d_f4.cpp, CC0-1.0)
#include "CombatPathDestinationRefs_8dc4d0.h"

// Takes over the reference that the search chose, once it is known, and then follows it.
UPDATE_RESULT CombatPathDestinationRefs_8dc4d0::Update(CombatPath* a_path)
{
    if (HasLeftStart(a_path) && IsUnderWay(a_path) && !hRef) {
        const auto* request = static_cast<const CombatPathingRequestMultiGoal_8dc4d0*>(a_path->GetRequest());
        if (request->goalIndex != CombatPathingRequestMultiGoal_8dc4d0::kNoGoal) {
            hRef = Entries[request->goalIndex].hRef;
            radius = Entries[request->goalIndex].radius;
            const ObjectRefHandlePtr17ebe0 ref(hRef);
            Location = ref ? ref->GetWorldLocation() : Location;
        }
    }
    return CombatPathDestinationRef_8dc4d0::Update(a_path);
}
