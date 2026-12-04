// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_tag, HitTest, HitPoint, HitResult, x, y, tag, pad08, tagId, left, top, right, bottom, parent, id, pad00, pad1C, pad38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HitPoint
{
    float x;  // 0
    float y;  // 4
};

class UI_tag;

struct HitResult
{
    UI_tag*       tag;     // 00
    std::uint8_t  pad08[0xC];  // 08
    std::int32_t  tagId;   // 14
};
static_assert(offsetof(HitResult, tagId) == 0x14, "HitResult::tagId offset");

class UI_tag
{
public:
    bool HitTest(const HitPoint& a_point, HitResult& a_result);  // compared: 0x1620b10

    std::uint8_t pad00[12];   // 00
    float        left;         // 0C
    float        top;          // 10
    float        right;        // 14
    float        bottom;       // 18
    std::uint8_t pad1C[0x14];  // 1C
    UI_tag*      parent;       // 30
    std::uint8_t pad38[0x18];  // 38
    std::int32_t id;           // 50
};
static_assert(offsetof(UI_tag, parent) == 0x30, "UI_tag::parent offset");
static_assert(offsetof(UI_tag, id) == 0x50, "UI_tag::id offset");
