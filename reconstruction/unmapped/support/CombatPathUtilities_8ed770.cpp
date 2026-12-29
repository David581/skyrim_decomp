// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger PDB names, sibling symbols and sibling code via project headers).
// Code origin: reconstructed using the combat path units of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:670
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8ed770 CombatPathUtilities::CreateOrbitPath
// CI hash: 0x8ed770 ?CreateOrbitPath@CombatPathUtilities@@SAPEAVCombatPath@@PEAVActor@@AEBUBGSWorldLocation@@MI@Z
// Adapted bodies: CreateOrbitPath follows skyrim/ai/combat/CombatPathUtilities_8ed8d0.cpp of this project.
#include "CombatPathUtilities_8ed770.h"

// Starts a path around the destination with the given orbit radius.
CombatPath* CombatPathUtilities::CreateOrbitPath(Actor* a_actor, const BGSWorldLocation& a_location, float a_radius, std::uint32_t a_speed)
{
    using OrbitPath = CombatPathT<CombatPathRequestOrbit, CombatPathDestinationLocation>;
    const CombatPathDestinationLocation destination(a_location, g_defaultRadius19675c0);
    const CombatPathRequestOrbit request(a_radius);
    CombatPath* path = new OrbitPath(a_actor, request, destination);
    path->Function8da190();
    path->Function8d95e0(a_speed);
    return path;
}
