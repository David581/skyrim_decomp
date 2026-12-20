// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element2, UI_element2::UI_element2: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it UI_element2::ctor
// UIElementBase, UIRect, VFunc00: GUESS(low)
// flag08, flag09, pad0A, bounds, unk1C, unk30, unk38, flags50, x, y, w, h: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UIRect
{
    UIRect(float a_x, float a_y, float a_w, float a_h) :
        x(a_x),
        y(a_y),
        w(a_w),
        h(a_h)
    {
    }

    float x;  // 00
    float y;  // 04
    float w;  // 08
    float h;  // 0C
};
static_assert(sizeof(UIRect) == 0x10, "UIRect size");

class UIElementBase
{
public:
    UIElementBase(std::uint32_t a_arg1, std::uint32_t a_arg2, const UIRect& a_rect);  // external
    virtual void VFunc00();  // 00
};
static_assert(sizeof(UIElementBase) == 0x08, "UIElementBase size");

class UI_element2 : public UIElementBase
{
public:
    UI_element2();  // compared: 0x160aa20

    bool          flag08;       // 08
    bool          flag09;       // 09
    std::uint16_t pad0A;        // 0A
    UIRect        bounds;       // 0C
    std::uint8_t  unk1C[0x14];  // 1C
    void*         unk30;        // 30
    std::uint8_t  unk38[0x18];  // 38
    std::uint32_t flags50;      // 50
};
static_assert(offsetof(UI_element2, flag08) == 0x08, "UI_element2::flag08 offset");
static_assert(offsetof(UI_element2, bounds) == 0x0C, "UI_element2::bounds offset");
static_assert(offsetof(UI_element2, unk30) == 0x30, "UI_element2::unk30 offset");
static_assert(offsetof(UI_element2, flags50) == 0x50, "UI_element2::flags50 offset");
