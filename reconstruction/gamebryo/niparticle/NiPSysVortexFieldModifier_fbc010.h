// Source exposure: mixed (community headers; sibling symbol layout; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; member names from the Fallout 4 program database.
// NiPSysVortexFieldModifier, NiPSysFieldModifier, NiPSysModifier, NiAVObject: EXE_RTTI
// NiPSysVortexFieldModifier::CopyMembers, NiPSysFieldModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// m_kDirection, m_pkFieldObj, m_fMagnitude, m_fAttenuation, m_bUseMaxDistance, m_fMaxDistance, m_fMaxDistanceSqr: SYMBOLS(fo4-pdb)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>

#include "NiPSysModifier_fa12b0.h"

class NiAVObject;
class NiCloningProcess;

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiPSysFieldModifier : public NiPSysModifier
{
public:
    void CopyMembers(NiPSysFieldModifier* a_dest, NiCloningProcess& a_cloning);

    NiAVObject* m_pkFieldObj;       // 30
    float       m_fMagnitude;       // 38
    float       m_fAttenuation;     // 3C
    bool        m_bUseMaxDistance;  // 40
    float       m_fMaxDistance;     // 44
    float       m_fMaxDistanceSqr;  // 48
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "NiPSysFieldModifier size");

class NiPSysVortexFieldModifier : public NiPSysFieldModifier
{
public:
    void CopyMembers(NiPSysVortexFieldModifier* a_dest, NiCloningProcess& a_cloning);  // compared: 0xfbc010

    NiPoint3 m_kDirection;  // 50
};
static_assert(offsetof(NiPSysVortexFieldModifier, m_kDirection) == 0x50, "NiPSysVortexFieldModifier::m_kDirection offset");
