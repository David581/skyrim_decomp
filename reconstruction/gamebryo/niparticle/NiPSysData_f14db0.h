// Source exposure: mixed (CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysData: EXE_RTTI
// textureIndices: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysData::Functionf14db0, NiPSysData::pad00, Functioneaca30: GUESS(low)
#pragma once

#include <cstdint>

void Functioneaca30(void* a_memory);

class NiPSysData
{
public:
    // Releases the current texture-index array and takes ownership of the new one.
    void Functionf14db0(std::uint8_t* a_textureIndices);  // compared: 0xf14db0

    std::uint8_t  pad00[0x80];     // 00
    std::uint8_t* textureIndices;  // 80
};
