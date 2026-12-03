// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite, unk310: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::Functiond66be0, pad000, Stated66be0, Stated66be0::pad00, value20, value24, flag28: GUESS(low)
#pragma once

#include <cstdint>

struct Stated66be0
{
    std::uint8_t  pad00[0x20];
    std::uint32_t value20;  // 20
    std::uint32_t value24;  // 24
    bool          flag28;   // 28
};

class GFxSprite
{
public:
    void Functiond66be0(std::uint32_t a_value24, std::uint32_t a_value20);  // compared: 0xd66be0

    std::uint8_t pad000[0x310];
    Stated66be0* unk310;  // 310
};
