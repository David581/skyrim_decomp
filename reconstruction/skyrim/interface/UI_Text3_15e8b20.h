// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Text3, UI_Text, UI_element: EXE_RTTI
// GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_Text3::RebuildTextShape, ShapePtr15e8b20, Adopt, fresh, shape, TextLayout15e8b20, TextLayout15e8b20::Build11815b0, g_textLayout369ade0, TextShape15e8b20, TextShape15e8b20::AttachTo, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, TextStyle15e8b20, TextPlacement15e8b20, owner, useCount, unk0C, unk08, left, top, right, bottom, gap1C, label, altLabel, style, gapB8, holderD0, textShape, useAltLabel, unkE1, placement, unk00, chars, created: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

struct TextStyle15e8b20
{
    std::uint8_t unk00[0x20];
};

struct TextPlacement15e8b20
{
    std::uint64_t unk00;
};

class GRefCountNTSImpl
{
public:
    virtual ~GRefCountNTSImpl();

    void Release();

    // 08
    std::int32_t useCount;
    std::uint32_t unk0C;
};

class TextShape15e8b20 : public GRefCountNTSImpl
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
template <class T>
class ShapePtr15e8b20
{
public:
    void Adopt(T* fresh)
    {
        if (shape) {
            shape->Release();
        }
        shape = fresh;
    }

    T* operator->() const { return shape; }
    explicit operator bool() const { return shape != nullptr; }

    T* shape;
};

class TextLayout15e8b20
{
public:
    // Lays the text out with the element's placement and style and returns the new shape.
    TextShape15e8b20* Build11815b0(const char* chars, TextPlacement15e8b20* placement, TextStyle15e8b20* style);
};
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern TextLayout15e8b20* g_textLayout369ade0;

class UI_element
{
public:
    virtual ~UI_element();

    // 08
    std::uint32_t unk08;
    // 0C
    float left;
    float top;
    float right;
    float bottom;
    std::uint8_t gap1C[0x3C];
};

class UI_Text : public UI_element
{
public:
    // 58
    std::string label;
    // 78
    std::string altLabel;
    // 98
    TextStyle15e8b20 style;
    std::uint8_t gapB8[0x18];
    // D0
    std::uint64_t holderD0;
    // D8
    ShapePtr15e8b20<TextShape15e8b20> textShape;
    // E0
    bool useAltLabel;
    std::uint8_t unkE1[0x7];
    // E8
    TextPlacement15e8b20 placement;
};
static_assert(offsetof(UI_Text, placement) == 0xE8, "placement after the flag");

class UI_Text3 : public UI_Text
{
public:
    // Replaces the shape that shows the label, when there is a label.
    void RebuildTextShape();
};
