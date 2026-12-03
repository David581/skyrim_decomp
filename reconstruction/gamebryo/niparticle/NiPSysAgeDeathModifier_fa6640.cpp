// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfa6640 NiPSysAgeDeathModifier::IsEqual
// Adapted bodies: none
#include "NiPSysAgeDeathModifier_fa6640.h"

bool NiPSysAgeDeathModifier::IsEqual(NiObject* a_object)
{
    if (!NiPSysModifier::IsEqual(a_object)) {
        return false;
    }

    const auto other = static_cast<NiPSysAgeDeathModifier*>(a_object);
    if (other->spawnOnDeath != spawnOnDeath) {
        return false;
    }

    if (other->spawnModifier) {
        if (!spawnModifier || !other->spawnModifier->IsEqual(spawnModifier)) {
            return false;
        }
    } else if (spawnModifier) {
        return false;
    }
    return true;
}
