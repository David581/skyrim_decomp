// Source exposure: mixed (community headers; sibling symbol layout; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; member names from the Fallout 4 program database.
// 0xfbc010 NiPSysVortexFieldModifier::CopyMembers
// Adapted bodies: none
#include "NiPSysVortexFieldModifier_fbc010.h"

void NiPSysVortexFieldModifier::CopyMembers(NiPSysVortexFieldModifier* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysFieldModifier::CopyMembers(a_dest, a_cloning);
    a_dest->m_kDirection = m_kDirection;
}
