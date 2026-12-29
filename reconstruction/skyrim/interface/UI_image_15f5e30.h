// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; names from CommonLibSSE-NG and the Fallout 4 program database through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_image: STANDIN EXE_RTTI; declared again because skyrim/interface/UI_image.h has no constructor and shows the members this one sets, from 0x58 to 0x9B, as plain bytes
// UI_image::UI_image: CRASHLOGGER_PDB(59818@2026.10.24)
// UIPicture, Draw, HitTest, MoveCentre, a_x, a_y, a_point, a_hit, a_parent, kImageKind, unk58, unk59, unk5C, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, alpha, red, green, blue, unkAC, picture: GUESS(low)
// UI_element, UIRect, UIPoint, UIHit: from skyrim/interface/UI_element.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_element.h"

struct UIPicture;

// An element that shows a picture. The names of the members before the colour are unknown.
class UI_image : public UI_element
{
public:
    // The kind an image has among the elements.
    static constexpr std::int32_t kImageKind = 5;

    explicit UI_image(UI_element* a_parent);  // compared: 0x15f5e30

    virtual ~UI_image();                                         // 00
    virtual void Draw();                                         // 02
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void MoveCentre(float a_x, float a_y);               // 07

    bool          unk58;    // 58
    bool          unk59;    // 59
    UIRect        unk5C;    // 5C
    float         unk6C;    // 6C
    float         unk70;    // 70
    float         unk74;    // 74
    float         unk78;    // 78
    float         unk7C;    // 7C
    float         unk80;    // 80
    float         unk84;    // 84
    float         unk88;    // 88
    UIRect        unk8C;    // 8C
    float         alpha;    // 9C
    float         red;      // A0
    float         green;    // A4
    float         blue;     // A8
    std::uint32_t unkAC;    // AC
    UIPicture*    picture;  // B0
};
static_assert(offsetof(UI_image, unk5C) == 0x5C, "UI_image::unk5C");
static_assert(offsetof(UI_image, unk6C) == 0x6C, "UI_image::unk6C");
static_assert(offsetof(UI_image, unk8C) == 0x8C, "UI_image::unk8C");
static_assert(offsetof(UI_image, alpha) == 0x9C, "UI_image::alpha");
static_assert(offsetof(UI_image, picture) == 0xB0, "UI_image::picture");
static_assert(sizeof(UI_image) == 0xB8, "UI_image size");
