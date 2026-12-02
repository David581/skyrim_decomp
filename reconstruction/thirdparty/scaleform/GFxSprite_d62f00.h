// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite: EXE_RTTI
// GFxSprite::Functiond62f00, pad00, state30, pad34, member38, Memberd62f00, Memberd62f00::Functiond65620: GUESS(low)
#pragma once

#include <cstdint>

class Memberd62f00
{
public:
    void Functiond65620(std::uint32_t a_value);
};

class GFxSprite
{
public:
    void Functiond62f00();  // compared: 0xd62f00

    std::uint8_t  pad00[0x30];
    std::uint32_t state30;  // 30
    std::uint8_t  pad34[0x4];
    Memberd62f00  member38;  // 38
};
