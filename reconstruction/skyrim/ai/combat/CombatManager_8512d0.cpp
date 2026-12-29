// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling symbol data through the included headers; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8512d0 CombatManager_8512d0::CreateOwnedObjects
// CI hash: 0x8512d0 ?CreateOwnedObjects@CombatManager_8512d0@@QEAAXXZ
// Adapted bodies: none
#include "CombatManager_8512d0.h"

// Creates the tables that the manager owns, and the two shared objects of the combat code when they do not exist yet.
void CombatManager_8512d0::CreateOwnedObjects()
{
    AutoMemContext context(kCombatContext);

    unk30 = new Table812110;
    combatThreatMap = new CombatThreatMap_864150;
    unk38 = new Table85bd20;
    if (g_flag20b9d30) {
        unk40 = new CombatOption8512d0;
    }
    localActorTargetingMap = new ActorTargetingMap;

    if (!g_effectDataMap3254a70) {
        g_effectDataMap3254a70 = new (&g_effectDataMapStorage3254ad0) EffectDataMap833180;
    }
    if (!g_combatPathManager3254a80) {
        g_combatPathManager3254a80 = new (&g_combatPathManagerStorage3254a90) Obj8dc950;
    }
}
