// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point2F_dd95a0, RectF_dd95a0, Matrix2D_dd95a0, Record_dd95a0, ButtonDef_dd95a0, Character_dd95a0, Button_dd95a0, Functiondd95a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point2F_dd95a0 {
    float x;
    float y;

    Point2F_dd95a0() {}
};

struct RectF_dd95a0 {
    float x1;
    float y1;
    float x2;
    float y2;

    RectF_dd95a0() {}

    bool Contains(const Point2F_dd95a0& pt) const
    {
        return x2 >= pt.x && pt.x >= x1 && y2 >= pt.y && pt.y >= y1;
    }
};

struct Matrix2D_dd95a0 {
    float m[2][3];

    Matrix2D_dd95a0() { SetIdentity(); }
    Matrix2D_dd95a0(const Matrix2D_dd95a0& rhs)
    {
        m[0][0] = rhs.m[0][0];
        m[0][1] = rhs.m[0][1];
        m[0][2] = rhs.m[0][2];
        m[1][0] = rhs.m[1][0];
        m[1][1] = rhs.m[1][1];
        m[1][2] = rhs.m[1][2];
    }

    void SetIdentity();                                                      // callee at 0xd03aa0
    Point2F_dd95a0 TransformByInverse(const Point2F_dd95a0& pt) const;       // callee at 0xd03ee0
};

struct Record_dd95a0 {
    std::uint8_t unk00[0x50];
    std::uint32_t characterId;
    std::uint8_t unk54[0x08];
    std::uint8_t flags;
    std::uint8_t unk5D[0x03];
};
static_assert(sizeof(Record_dd95a0) == 0x60, "Record_dd95a0 size");

struct ButtonDef_dd95a0 {
    std::uint8_t unk00[0x28];
    Record_dd95a0* records;
    std::size_t recordCount;
};

struct Character_dd95a0 {
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual bool GetVisible() const;                                                        // 0x20
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual RectF_dd95a0 GetBounds(const Matrix2D_dd95a0& mat) const;                       // 0x68
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual bool PointTestLocal(const Point2F_dd95a0& pt, std::uint8_t hitTestMask) const;  // 0x88

    std::uint8_t unk08[0x50];
    Matrix2D_dd95a0 matrix;        // 0x58
    std::uint8_t unk70[0x26];
    std::uint8_t flags96;          // 0x96
    std::uint8_t unk97[0x51];
    std::uint32_t flagsE8;         // 0xE8

    bool IsUnloaded() const
    {
        return ((flagsE8 >> 11) & 1u) != 0;
    }
};
static_assert(offsetof(Character_dd95a0, matrix) == 0x58, "Character_dd95a0::matrix offset");
static_assert(offsetof(Character_dd95a0, flags96) == 0x96, "Character_dd95a0::flags96 offset");

struct Button_dd95a0 : Character_dd95a0 {
    std::uint8_t unkF0[0x20];
    ButtonDef_dd95a0* def;         // 0x110
    std::uint8_t unk118[0x08];
    Character_dd95a0** children;   // 0x120
};
static_assert(offsetof(Button_dd95a0, def) == 0x110, "Button_dd95a0::def offset");
static_assert(offsetof(Button_dd95a0, children) == 0x120, "Button_dd95a0::children offset");

bool Functiondd95a0(const Button_dd95a0* self, const Point2F_dd95a0& pt, std::uint8_t hitTestMask);
