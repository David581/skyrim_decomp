// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxCharacter, GRect, GRect::left, GRect::top, GRect::right, GRect::bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacter::GetBounds: CRASHLOGGER_PDB(59818@2026.10.24); the name CrashLogger gives the GFxSprite override of this slot
// GMatrix2D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter::Functiond336e0, Slot01 through Slot12, BoundsTargetd336e0, BoundsTargetd336e0::Functiond00ad0, BoundsSourced336e0, g_identityMatrix20cce50, Coord, transform, origin, target, inclusive, rect: GUESS(low)
#pragma once

#include <cstdint>

class GMatrix2D;
class BoundsSourced336e0;

// Identity transform held in the image's data section.
extern const GMatrix2D g_identityMatrix20cce50;

template <class Coord>
struct GRect
{
    Coord left;
    Coord top;
    Coord right;
    Coord bottom;
};

static_assert(0x10 == sizeof(GRect<float>), "float rectangle is four floats");

class BoundsTargetd336e0
{
public:
    void Functiond00ad0(BoundsSourced336e0* origin, const GRect<float>& rect, bool inclusive);
};

class GFxCharacter
{
public:
    virtual ~GFxCharacter();                                           // 00
    virtual void Slot01();                                             // 01
    virtual void Slot02();                                             // 02
    virtual void Slot03();                                             // 03
    virtual void Slot04();                                             // 04
    virtual void Slot05();                                             // 05
    virtual void Slot06();                                             // 06
    virtual void Slot07();                                             // 07
    virtual void Slot08();                                             // 08
    virtual void Slot09();                                             // 09
    virtual void Slot10();                                             // 0A
    virtual void Slot11();                                             // 0B
    virtual void Slot12();                                             // 0C
    virtual GRect<float> GetBounds(const GMatrix2D& transform) const;  // 0D

    void Functiond336e0(BoundsSourced336e0* origin, BoundsTargetd336e0* target, bool inclusive) const;
};
