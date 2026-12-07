// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x15e87e0 (reconstruction/skyrim/interface/UI_Text3_15e87e0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// UI_Text3: GUESS(low); name inherited from the matched twin at 0x15e87e0, no RTTI evidence for this address
// UI_Text3::HitTest1620110, UI_Text3Point, UI_Text3HitResult, UI_Text3Frame, x, y, element, unknown08, hitValue: GUESS(low)
// UI_Text3Frame::left, top, right, bottom, parent, unknown00, unknown1c, unknown38, UI_Text3::frame: GUESS(low)
// Class names and folder are inherited from the matched twin at 0x15e87e0 only; they are not established for this address.
#pragma once

#include <cstddef>
#include <cstdint>

class UI_Text3;

struct UI_Text3Point
{
    float x;  // 0
    float y;  // 4
};

struct UI_Text3HitResult
{
    UI_Text3*     element;        // 00
    std::uint8_t  unknown08[0xC];  // 08
    std::uint32_t hitValue;       // 14
};
static_assert(offsetof(UI_Text3HitResult, hitValue) == 0x14, "UI_Text3HitResult::hitValue offset");

// The placement shared by interface elements: bounds relative to the parent element.
struct UI_Text3Frame
{
    std::uint8_t   unknown00[12];   // 00
    float          left;             // 0C
    float          top;              // 10
    float          right;            // 14
    float          bottom;           // 18
    std::uint8_t   unknown1c[0x14];  // 1C
    UI_Text3Frame* parent;           // 30
};
static_assert(offsetof(UI_Text3Frame, parent) == 0x30, "UI_Text3Frame::parent offset");

class UI_Text3
{
public:
    // Converts a_point into this element's space through its parents and reports a hit inside its bounds.
    bool HitTest1620110(const UI_Text3Point& a_point, UI_Text3HitResult* a_result);

    UI_Text3Frame frame;             // 00
    std::uint8_t  unknown38[0x18];   // 38
    std::uint32_t hitValue;          // 50
};
static_assert(offsetof(UI_Text3, hitValue) == 0x50, "UI_Text3::hitValue offset");
