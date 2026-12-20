// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80a060 CombatAimController::~CombatAimController
// CI hash: 0x80a060 ??1CombatAimController@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has CombatAimControllerBase::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "CombatAimController_80a060.h"

// Does its own cleanup, then hands over to CombatAimControllerBase.
CombatAimController::~CombatAimController()
{
    if (unk28) {
        unk28->Function5628c0(this);
    }
}
