// Source exposure: mixed (pinned image listing; CrashLogger PDB and Fallout 4 PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and Fallout 4 PDB.
// NiVectorExtraData, NiVectorExtraData::NiVectorExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData: EXE_RTTI
// m_afVector: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiExtraData_ef9a70.h"

class NiVectorExtraData : public NiExtraData
{
public:
    NiVectorExtraData();  // 0xf1a3c0

    float m_afVector[4];  // 18
};
static_assert(offsetof(NiVectorExtraData, m_afVector) == 0x18, "NiVectorExtraData::m_afVector offset");
static_assert(sizeof(NiVectorExtraData) == 0x28, "NiVectorExtraData size");
