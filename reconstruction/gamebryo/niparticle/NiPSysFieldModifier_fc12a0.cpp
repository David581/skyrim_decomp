// Source exposure: mixed (sibling symbol layout; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; member names from the Fallout 4 program database.
// SPDX-License-Identifier: CC0-1.0
// 0xfc12a0 NiPSysFieldModifier::NiPSysFieldModifier
// Adapted bodies: none
#include "NiPSysFieldModifier_fc12a0.h"

// The default constructor used by streaming: no field object, every setting zero.
NiPSysFieldModifier::NiPSysFieldModifier() :
    m_pkFieldObj(nullptr),
    m_fMagnitude(0.0f),
    m_fAttenuation(0.0f),
    m_bUseMaxDistance(false),
    m_fMaxDistance(0.0f),
    m_fMaxDistanceSqr(0.0f)
{
}
