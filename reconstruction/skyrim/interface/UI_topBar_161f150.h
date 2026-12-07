// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_topBar, UI_bar, UI_element: EXE_RTTI
// UI_topBar::HitTest, UI_bar::HitTest, UI_element::HitTest, UIPoint, UIHitResult, hitElement, childIndex, hitKind, unk08, unk1C, left, top, right, bottom, children, kind, kSkipKind, slot01 to slot03, x, y, unk10: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

struct UIPoint
{
    float x;
    float y;
};

class UI_element;

// What a hit test found: the element, the index of the child that took the hit, and the element's kind.
struct UIHitResult
{
    UI_element*   hitElement;
    std::uint32_t unk08;
    // 0C
    std::uint32_t childIndex;
    std::uint32_t unk10;
    // 14
    std::int32_t  hitKind;
};

class UI_element
{
public:
    // Elements of this kind never take hits.
    static constexpr std::int32_t kSkipKind = 5;

    virtual ~UI_element();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    // slot 04: true when point lies on this element; fills result.
    virtual bool HitTest(const UIPoint& point, UIHitResult& result);

    std::uint32_t            unk08;
    // 0C
    float                    left;
    float                    top;
    float                    right;
    float                    bottom;
    std::uint8_t             unk1C[0x1C];
    // 38
    std::vector<UI_element*> children;
    // 50
    std::int32_t             kind;
};

class UI_bar : public UI_element
{
public:
    bool HitTest(const UIPoint& point, UIHitResult& result) override;
};

class UI_topBar : public UI_bar
{
public:
    bool HitTest(const UIPoint& point, UIHitResult& result) override;
};
