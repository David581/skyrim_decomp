// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x8ed500 Character::CreateStraightPath
// Adapted bodies: none
#include "Character_8ed500.h"

CombatPath* Character::CreateStraightPath(const NiPoint3& a_location, float a_radius, std::uint32_t a_speed)
{
    using StraightPath = CombatPathT<CombatPathRequestStraightPath, CombatPathDestinationLocation>;
    const CombatPathDestinationLocation destination(a_location, Function2f3d30(), a_radius);
    CombatPath* path = new StraightPath(this, destination);
    path->Function8da190();
    path->Function8d95e0(a_speed);
    return path;
}
