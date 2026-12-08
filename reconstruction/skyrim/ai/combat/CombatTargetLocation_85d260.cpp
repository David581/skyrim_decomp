// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x85d260 CombatTargetLocation::dtor_deleting
// CI hash: 0x85d260 ??_GCombatTargetLocation@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CombatTargetLocation_85d260.h"

CombatTargetLocation::~CombatTargetLocation()
{
    CombatWorld* world = g_combatWorld3254a78;
    LocationRegistry* registry = world->locationRegistry;
    registry->Forget(this);
}
