// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text, UI_element: EXE_RTTI
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Text::SetRect, ShapeRef15f4800, ShapeRef15f4800::Adopt, ShapeRef15f4800::shape, TextShape15f4800, TextStyle15f4800, ElementRect15f4800, ElementRect15f4800::Set, leftEdge, rightEdge, topEdge, bottomEdge, useCount, unk0C, unk08, unk00, left, right, top, bottom, rect, gap1C, label, altLabel, style, holderD0, textShape, useAltLabel, unkE1, fresh, bounds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

class GRefCountNTSImpl
{
public:
    virtual ~GRefCountNTSImpl();

    void Release();

    // 08
    std::int32_t useCount;
    std::uint32_t unk0C;
};

class TextShape15f4800 : public GRefCountNTSImpl
{
public:
};

// Holds one reference to a shape; taking a new one drops the old.
class ShapeRef15f4800
{
public:
    void Adopt(TextShape15f4800* fresh)
    {
        if (shape) {
            shape->Release();
        }
        shape = fresh;
    }

    TextShape15f4800* shape;
};

struct ElementRect15f4800
{
    void Set(float leftEdge, float rightEdge, float topEdge, float bottomEdge)
    {
        left = leftEdge;
        right = rightEdge;
        top = topEdge;
        bottom = bottomEdge;
    }

    float left;
    float right;
    float top;
    float bottom;
};

class UI_element
{
public:
    virtual ~UI_element();

    // 08
    std::uint32_t unk08;
    // 0C
    ElementRect15f4800 rect;
    std::uint8_t gap1C[0x3C];
};

class TextStyle15f4800
{
public:

    std::uint8_t unk00[0x38];
};

class UI_Text : public UI_element
{
public:
    // Moves the element; a moved element drops its laid-out shape.
    void SetRect(const ElementRect15f4800& bounds);

    // 58
    std::string label;
    // 78
    std::string altLabel;
    // 98
    TextStyle15f4800 style;
    // D0
    std::uint64_t holderD0;
    // D8
    ShapeRef15f4800 textShape;
    // E0
    bool useAltLabel;
    std::uint8_t unkE1[0x7];
};
static_assert(offsetof(UI_Text, textShape) == 0xD8, "the shape follows the holder");
