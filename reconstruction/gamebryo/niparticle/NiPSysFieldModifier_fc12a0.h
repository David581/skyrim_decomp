// Source exposure: mixed (sibling symbol layout; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; member names from the Fallout 4 program database.
// SPDX-License-Identifier: CC0-1.0
// NiPSysFieldModifier, NiPSysModifier, NiAVObject: EXE_RTTI
// NiPSysFieldModifier::NiPSysFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// m_pkFieldObj, m_fMagnitude, m_fAttenuation, m_bUseMaxDistance, m_fMaxDistance, m_fMaxDistanceSqr: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>

#include "NiPSysModifier_fa12b0.h"

class NiAVObject;

class NiPSysFieldModifier : public NiPSysModifier
{
public:
    NiPSysFieldModifier();  // compared: 0xfc12a0
    ~NiPSysFieldModifier() override;

    NiAVObject* m_pkFieldObj;       // 30
    float       m_fMagnitude;       // 38
    float       m_fAttenuation;     // 3C
    bool        m_bUseMaxDistance;  // 40
    float       m_fMaxDistance;     // 44
    float       m_fMaxDistanceSqr;  // 48
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "NiPSysFieldModifier size");
