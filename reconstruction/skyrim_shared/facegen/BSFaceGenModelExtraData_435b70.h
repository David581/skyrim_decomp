// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenModelExtraData: EXE_RTTI
// BSFixedString, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenModelExtraData::Function435b70, pad00, names: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    void Copy(const BSFixedString& a_rhs);

    const char* data;
};

class BSFaceGenModelExtraData
{
public:
    void Function435b70(std::uint32_t a_index, const BSFixedString& a_name);  // compared: 0x435b70

    std::uint8_t  pad00[0x20];
    BSFixedString names[1];  // 20
};
