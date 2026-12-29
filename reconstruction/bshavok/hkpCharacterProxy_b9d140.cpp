// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb9d140 hkpCharacterProxy_b9d140::integrate
// CI hash: 0xb9d140 ?integrate@hkpCharacterProxy_b9d140@@QEAAXAEBVhkStepInfo@@AEBUhkVector4@@@Z
// Adapted bodies: none.
#include "hkpCharacterProxy_b9d140.h"

// Moves the character by one step, with two collectors of its own for the start position and the cast.
void hkpCharacterProxy_b9d140::integrate(const hkStepInfo& a_stepInfo, const hkVector4& a_gravity)
{
    hkpAllCdPointCollector_b9d140 startCollector;
    hkpAllCdPointCollector_b9d140 castCollector;
    integrateWithCollectors_b9e4e0(a_stepInfo, a_gravity, 0, startCollector, castCollector);
}
