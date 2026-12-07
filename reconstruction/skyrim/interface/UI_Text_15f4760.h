// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text, UI_element: EXE_RTTI
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Text::RebuildTextShape, ShapeRef15f4760, ShapeRef15f4760::Adopt, ShapeRef15f4760::shape, TextShape15f4760, TextShape15f4760::AttachTo, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, TextLayout15f4760, TextLayout15f4760::Build, g_textLayout369ade0, TextStyle15f4760, ElementRect15f4760, owner, useCount, unk0C, unk08, unk00, left, right, top, bottom, rect, gap1C, label, altLabel, style, holderD0, textShape, useAltLabel, unkE1, fresh, chars, bounds, format, created: GUESS(low)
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

class TextShape15f4760 : public GRefCountNTSImpl
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    // 1A: hangs the shape under the given holder.
    virtual bool AttachTo(void* owner);
};

// Holds one reference to a shape; taking a new one drops the old.
class ShapeRef15f4760
{
public:
    void Adopt(TextShape15f4760* fresh)
    {
        if (shape) {
            shape->Release();
        }
        shape = fresh;
    }

    TextShape15f4760* shape;
};

struct ElementRect15f4760
{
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
    ElementRect15f4760 rect;
    std::uint8_t gap1C[0x3C];
};

class TextStyle15f4760
{
public:

    std::uint8_t unk00[0x38];
};

class TextLayout15f4760
{
public:
    // Lays the text out within a rectangle and style and returns the new shape.
    TextShape15f4760* Build(const char* chars, ElementRect15f4760* bounds, TextStyle15f4760* format);
};
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern TextLayout15f4760* g_textLayout369ade0;

class UI_Text : public UI_element
{
public:
    // Replaces the shape that shows the label, when there is a label.
    void RebuildTextShape();

    // 58
    std::string label;
    // 78
    std::string altLabel;
    // 98
    TextStyle15f4760 style;
    // D0
    std::uint64_t holderD0;
    // D8
    ShapeRef15f4760 textShape;
    // E0
    bool useAltLabel;
    std::uint8_t unkE1[0x7];
};
static_assert(offsetof(UI_Text, textShape) == 0xD8, "the shape follows the holder");
