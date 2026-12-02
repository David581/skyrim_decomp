// Source exposure: mixed (pinned image listing; CrashLogger PDB and Fallout 4 PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and Fallout 4 PDB.
// 0xf1a3c0 NiVectorExtraData::NiVectorExtraData
// CI hash: 0xf1a3c0 ??0NiVectorExtraData@@QEAA@XZ
// Adapted bodies: none
#include "NiVectorExtraData_f1a3c0.h"

// Constructor: constructs the NiExtraData base, installs the NiVectorExtraData vtable,
// and zero-initializes the 4-float vector. Returns this.
NiVectorExtraData::NiVectorExtraData()
{
    m_afVector[2] = 0.0f;
    m_afVector[3] = 0.0f;
    m_afVector[0] = 0.0f;
    m_afVector[1] = 0.0f;
}
