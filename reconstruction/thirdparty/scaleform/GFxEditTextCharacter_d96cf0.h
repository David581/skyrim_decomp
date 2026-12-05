// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// DocView, GetViewRect: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, PointInside, IsVisibleForHit, TestFlagBit, kHitTestDisabledBit, kHitTestCheckVisible, GPointF, GRectF, x, y, left, top, right, bottom, Contains, point, hitFlags, word, bit, Slot00..Slot03, characterHead, characterFlags, gapEC, docView: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GPointF
{
    float x;
    float y;
};

struct GRectF
{
    bool Contains(const GPointF& point) const
    {
        return point.x <= right && point.x >= left && point.y <= bottom && point.y >= top;
    }

    float left;
    float top;
    float right;
    float bottom;
};

class DocView
{
public:
    const GRectF& GetViewRect();
};

class GFxEditTextCharacter
{
public:
    // A disabled field takes no hits; when asked, an invisible one takes none either.
    static constexpr std::uint32_t kHitTestDisabledBit = 11;
    static constexpr std::uint32_t kHitTestCheckVisible = 0x2;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    // slot 4
    virtual bool IsVisibleForHit();

    // Whether point lies inside the text view's rectangle.
    bool PointInside(const GPointF& point, std::uint8_t hitFlags);

    static bool TestFlagBit(std::uint32_t word, std::uint32_t bit)
    {
        return (word >> bit) & 1;
    }

    std::uint8_t characterHead[0xE0];
    // E8
    std::uint32_t characterFlags;
    std::uint8_t gapEC[0x2C];
    // 118
    DocView* docView;
};
static_assert(offsetof(GFxEditTextCharacter, docView) == 0x118, "text view pointer");
