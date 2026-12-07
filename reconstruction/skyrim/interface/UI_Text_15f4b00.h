// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text, UI_element: EXE_RTTI
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Text::SetLabel, ShapeRef15f4b00, ShapeRef15f4b00::Adopt, ShapeRef15f4b00::shape, TextShape15f4b00, TextStyle15f4b00, TextStyle15f4b00::TextStyle15f4b00, TextStyle15f4b00::~TextStyle15f4b00, ElementRect15f4b00, UI_element::UI_element, useCount, unk0C, unk08, unk00, left, right, top, bottom, rect, gap1C, label, altLabel, style, holderD0, textShape, useAltLabel, unkE1, fresh, text: GUESS(low)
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

class TextShape15f4b00 : public GRefCountNTSImpl
{
public:
};

// Holds one reference to a shape; taking a new one drops the old.
class ShapeRef15f4b00
{
public:
    ~ShapeRef15f4b00()
    {
        if (shape) {
            shape->Release();
        }
    }

    void Adopt(TextShape15f4b00* fresh)
    {
        if (shape) {
            shape->Release();
        }
        shape = fresh;
    }

    TextShape15f4b00* shape;
};

struct ElementRect15f4b00
{
    float left;
    float right;
    float top;
    float bottom;
};

class UI_element
{
public:
    UI_element();
    virtual ~UI_element();

    // 08
    std::uint32_t unk08;
    // 0C
    ElementRect15f4b00 rect;
    std::uint8_t gap1C[0x3C];
};

class TextStyle15f4b00
{
public:
    TextStyle15f4b00();
    ~TextStyle15f4b00();

    std::uint8_t unk00[0x38];
};

class UI_Text : public UI_element
{
public:
    explicit UI_Text(const char* text);
    ~UI_Text() override;

    // Lays out the element for a label (defined outside this unit).
    void SetLabel(const char* text);

    // 58
    std::string label;
    // 78
    std::string altLabel;
    // 98
    TextStyle15f4b00 style;
    // D0
    std::uint64_t holderD0;
    // D8
    ShapeRef15f4b00 textShape;
    // E0
    bool useAltLabel;
    std::uint8_t unkE1[0x7];
};
static_assert(offsetof(UI_Text, textShape) == 0xD8, "the shape follows the holder");
