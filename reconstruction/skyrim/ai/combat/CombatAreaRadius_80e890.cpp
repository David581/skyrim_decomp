// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80e890 CombatAreaRadius::IsWithinRadius
// Adapted bodies: none
#include "CombatAreaRadius_80e890.h"

bool CombatAreaRadius::IsWithinRadius(const NiPoint3& a_point, float a_margin) const
{
    const float dx = a_point.x - center.x;
    const float dy = a_point.y - center.y;
    const float dz = a_point.z - center.z;
    const float reach = a_margin + radius;
    return dx * dx + dy * dy + dz * dz < reach * reach;
}
