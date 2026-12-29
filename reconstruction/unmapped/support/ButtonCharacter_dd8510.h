// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GMatrix2D.h; community headers through the included unit header).
// Code origin: the loop follows ButtonCharacter_dd7b70::GetBounds of the merged unmapped/support/FreeFunction_dd7b70.cpp (0xdd7b70); the types are from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ButtonCharacter_dd8510::GetChildBounds from ButtonCharacter_dd7b70::GetBounds, and RectF_dd8510 from RectF_dd7b70 (reconstruction/unmapped/support/FreeFunction_dd7b70.cpp and .h)
// ButtonDef_dd7b70, MinFloat_dd7b70, MaxFloat_dd7b70, GMatrix2D: from unmapped/support/FreeFunction_dd7b70.h and thirdparty/scaleform/GMatrix2D.h, labelled there
// RectF_dd8510, x1, y1, x2, y2, a_x1, a_y1, a_x2, a_y2, Clear, IsNull, Union: GUESS(low) STANDIN; declared again because the assignment of the merged RectF_dd7b70 copies the second corner first
// Matrix2D_dd8510, Prepend, a_first, a_other: GUESS(low) STANDIN; the merged GMatrix2Dd039e0 has no default constructor and no assignment of its own
// ButtonChild_dd8510, Slot00 to Slot0F, GetBounds, a_matrix, unk08, matrix58: GUESS(low) STANDIN
// ButtonCharacter_dd8510, GetChildBounds, unk118, definition, children: GUESS(low) STANDIN; declared again because the merged ButtonCharacter_dd7b70 has no member for the array of children at 0x120
// bounds, hasBounds, childBounds, matrix, i: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GMatrix2D.h"
#include "FreeFunction_dd7b70.h"

#include <cstddef>
#include <cstdint>

// An axis-aligned rectangle.
struct RectF_dd8510
{
    // Leaves the values unset.
    RectF_dd8510() = default;

    // Takes the four values.
    RectF_dd8510(float a_x1, float a_y1, float a_x2, float a_y2) : x1(a_x1), y1(a_y1), x2(a_x2), y2(a_y2) {}

    // Copies the values one by one.
    RectF_dd8510(const RectF_dd8510& a_other) : x1(a_other.x1), y1(a_other.y1), x2(a_other.x2), y2(a_other.y2) {}

    // Copies the values one by one.
    RectF_dd8510& operator=(const RectF_dd8510& a_other)
    {
        x1 = a_other.x1;
        y1 = a_other.y1;
        x2 = a_other.x2;
        y2 = a_other.y2;
        return *this;
    }

    // Sets all values to zero.
    void Clear()
    {
        x1 = 0.0f;
        y1 = 0.0f;
        x2 = 0.0f;
        y2 = 0.0f;
    }

    // True when the rectangle has no extent.
    bool IsNull() const { return x2 == x1 && y2 == y1; }

    // Returns the smallest rectangle that holds both.
    RectF_dd8510 Union(const RectF_dd8510& a_other) const
    {
        return RectF_dd8510(MinFloat_dd7b70(a_other.x1, x1), MinFloat_dd7b70(a_other.y1, y1),
            MaxFloat_dd7b70(x2, a_other.x2), MaxFloat_dd7b70(y2, a_other.y2));
    }

    float x1;  // 00
    float y1;  // 04
    float x2;  // 08
    float y2;  // 0C
};
static_assert(sizeof(RectF_dd8510) == 0x10, "RectF_dd8510 size");

// A transform that starts as the identity.
class Matrix2D_dd8510 : public GMatrix2D
{
public:
    // Starts as the identity.
    Matrix2D_dd8510() { SetIdentity(); }

    // Copies the values one by one.
    Matrix2D_dd8510& operator=(const Matrix2D_dd8510& a_other)
    {
        data[0][0] = a_other.data[0][0];
        data[0][1] = a_other.data[0][1];
        data[0][2] = a_other.data[0][2];
        data[1][0] = a_other.data[1][0];
        data[1][1] = a_other.data[1][1];
        data[1][2] = a_other.data[1][2];
        return *this;
    }

    Matrix2D_dd8510& Prepend(const Matrix2D_dd8510& a_first);  // callee at 0xd039e0, the merged GMatrix2Dd039e0::Prepend
};
static_assert(sizeof(Matrix2D_dd8510) == 0x18, "Matrix2D_dd8510 size");

// A character that belongs to one record of the button.
class ButtonChild_dd8510
{
public:
    virtual void Slot00();                                               // 00
    virtual void Slot01();                                               // 01
    virtual void Slot02();                                               // 02
    virtual void Slot03();                                               // 03
    virtual void Slot04();                                               // 04
    virtual void Slot05();                                               // 05
    virtual void Slot06();                                               // 06
    virtual void Slot07();                                               // 07
    virtual void Slot08();                                               // 08
    virtual void Slot09();                                               // 09
    virtual void Slot0A();                                               // 0A
    virtual void Slot0B();                                               // 0B
    virtual void Slot0C();                                               // 0C
    virtual void Slot0D();                                               // 0D
    virtual void Slot0E();                                               // 0E
    virtual void Slot0F();                                               // 0F
    virtual RectF_dd8510 GetBounds(const Matrix2D_dd8510& a_matrix) const;  // 10

    std::uint64_t   unk08[0xA];  // 08
    Matrix2D_dd8510 matrix58;    // 58
};
static_assert(offsetof(ButtonChild_dd8510, matrix58) == 0x58, "ButtonChild_dd8510::matrix58 offset");

// A button with one child per record of its definition.
class ButtonCharacter_dd8510
{
public:
    // Returns the rectangle around all children, in the space that a_matrix leads to.
    RectF_dd8510 GetChildBounds(const Matrix2D_dd8510& a_matrix) const;  // compared: 0xdd8510

    std::uint64_t        unk00[0x22];  // 000
    ButtonDef_dd7b70*    definition;   // 110
    std::uint64_t        unk118;       // 118
    ButtonChild_dd8510** children;     // 120
};
static_assert(offsetof(ButtonCharacter_dd8510, definition) == 0x110, "ButtonCharacter_dd8510::definition offset");
static_assert(offsetof(ButtonCharacter_dd8510, children) == 0x120, "ButtonCharacter_dd8510::children offset");
