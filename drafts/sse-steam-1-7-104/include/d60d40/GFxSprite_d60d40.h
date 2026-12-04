// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite: EXE_RTTI
// Unk_00 through Unk_0E, GetBounds, GetCorners, GRectF, TopLeft, TopRight, BottomRight, BottomLeft, left, top, right, bottom, GPointF, x, y: GUESS(low)
#pragma once

#include <cstdint>

struct GPointF
{
    GPointF() = default;
    GPointF(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 0
    float y;  // 4
};

struct GRectF
{
    GPointF TopLeft() const { return GPointF(left, top); }
    GPointF TopRight() const { return GPointF(right, top); }
    GPointF BottomRight() const { return GPointF(right, bottom); }
    GPointF BottomLeft() const { return GPointF(left, bottom); }

    float left;    // 0
    float top;     // 4
    float right;   // 8
    float bottom;  // C
};


class GFxSprite
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual GRectF GetBounds();  // 0F

    void GetCorners(GPointF* a_corners);  // compared: 0xd60d40
};
