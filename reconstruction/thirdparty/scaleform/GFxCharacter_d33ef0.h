// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxCharacter: EXE_RTTI
// GFxCharacter::GetMovieRoot, GFxCharacter::parent, GFxCharacter::pad08, Slot00 through Slot20, GFxMovieRoot: GUESS(low)
#pragma once

#include <cstdint>

class GFxMovieRoot;

class GFxCharacter
{
public:
    virtual ~GFxCharacter();  // 00
    virtual void Slot01();    // 01
    virtual void Slot02();    // 02
    virtual void Slot03();    // 03
    virtual void Slot04();    // 04
    virtual void Slot05();    // 05
    virtual void Slot06();    // 06
    virtual void Slot07();    // 07
    virtual void Slot08();    // 08
    virtual void Slot09();    // 09
    virtual void Slot10();    // 0A
    virtual void Slot11();    // 0B
    virtual void Slot12();    // 0C
    virtual void Slot13();    // 0D
    virtual void Slot14();    // 0E
    virtual void Slot15();    // 0F
    virtual void Slot16();    // 10
    virtual void Slot17();    // 11
    virtual void Slot18();    // 12
    virtual void Slot19();    // 13
    virtual void Slot20();    // 14
    virtual GFxMovieRoot* GetMovieRoot();  // 15, compared: 0xd33ef0

    std::uint8_t  pad08[0x28];  // 08
    GFxCharacter* parent;       // 30
};
