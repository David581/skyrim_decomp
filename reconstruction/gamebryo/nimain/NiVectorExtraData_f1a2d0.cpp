// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf1a2d0 NiVectorExtraData::NiVectorExtraData
// Adapted bodies: none
#include "NiVectorExtraData_f1a2d0.h"

NiVectorExtraData::NiVectorExtraData(const float* a_values)
{
    m_afVector[0] = a_values[0];
    m_afVector[1] = a_values[1];
    m_afVector[2] = a_values[2];
    m_afVector[3] = a_values[3];
}
