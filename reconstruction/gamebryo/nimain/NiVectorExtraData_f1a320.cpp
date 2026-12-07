// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf1a320 NiVectorExtraData::NiVectorExtraData
// Adapted bodies: none
#include "NiVectorExtraData_f1a320.h"

NiVectorExtraData::NiVectorExtraData(const NiPoint3& a_point)
{
    const float x = a_point.x;
    const float y = a_point.y;
    const float z = a_point.z;
    m_afVector[0] = x;
    m_afVector[1] = y;
    m_afVector[2] = z;
    m_afVector[3] = 0.0f;
}
