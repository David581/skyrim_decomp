// Source exposure: mixed (the repository's shared NiExtraData header, sibling names, CrashLogger PDB names, executable RTTI; the pinned image listing).
// Code origin: adapted from the sibling decompilations named in the .cpp; the base class is the shared NiExtraData header.
// SPDX-License-Identifier: CC0-1.0
// NiBinaryExtraData: EXE_RTTI
// NiBinaryExtraData::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryExtraData::IsEqual, m_pByteBuffer, m_uiSize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// The f3_decomp sibling (CC0-1.0) is cited in the .cpp for the adapted body only; it uses placeholder names, so no name here comes from it.
// IsEqual as the override of the NiObject slot 1C: OBSERVED
#pragma once

#include <cstdint>
#include <string.h>
#include "NiExtraData.h"

class NiBinaryExtraData : public NiExtraData
{
public:
    bool IsEqual(NiObject* pObject) override;  // 1C

    char*         m_pByteBuffer;  // 18
    std::uint32_t m_uiSize;       // 20
};
