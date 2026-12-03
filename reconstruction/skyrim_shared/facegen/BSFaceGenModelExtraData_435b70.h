// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenModelExtraData: EXE_RTTI
// BSFixedString, BSFixedString::Copy, BSFaceGenModelExtraData::SetBoneName, m_model, BSFaceGenModel: CRASHLOGGER_PDB(59818@2026.10.24)
// pad00, boneNames: GUESS(low); the PDB's 64-byte bone storage at 0x20 read as eight strings
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    void Copy(const BSFixedString& a_rhs);

    const char* data;
};

class BSFaceGenModel;

class BSFaceGenModelExtraData
{
public:
    void SetBoneName(std::uint32_t a_index, const BSFixedString& a_name);  // compared: 0x435b70

    std::uint8_t    pad00[0x18];   // NiExtraData base
    BSFaceGenModel* m_model;       // 18
    BSFixedString   boneNames[8];  // 20
};
static_assert(sizeof(BSFaceGenModelExtraData) == 0x60, "BSFaceGenModelExtraData size");
