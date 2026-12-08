// Source exposure: mixed (community headers; sibling symbol layout; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; member names from the Fallout 4 program database.
// 0xfbc010 NiPSysVortexFieldModifier::CopyMembers
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "NiPSysVortexFieldModifier_fbc010.h"

void NiPSysVortexFieldModifier::CopyMembers(NiPSysVortexFieldModifier* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysFieldModifier::CopyMembers(a_dest, a_cloning);
    a_dest->m_kDirection = m_kDirection;
}
