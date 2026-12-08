// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element2: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_element2::FindElementAt, UI_element2::Slot01, UI_element2::Slot02, UI_element2::Slot03, UI_element2::unk08, UI_element2::left, UI_element2::top, UI_element2::right, UI_element2::bottom, UI_element2::unk1C, UI_element2::children, UI_element2::unk58, UI_element2::layer, UIPoint, UIPoint::x, UIPoint::y, UIHit, UIHit::element, UIHit::unk08, UIHit::childIndex, UIHit::unk10, UIHit::layer: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

struct UIPoint
{
    // 00
    float x;
    // 04
    float y;
};

// Where a point landed: the innermost element hit and the child path to it.
struct UIHit
{
    // 00
    class UI_element2* element;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t childIndex;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t layer;
};

class UI_element2
{
public:
    virtual ~UI_element2();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    // 04; true when point lies inside this element, with hit filled in
    virtual bool FindElementAt(const UIPoint& point, UIHit& hit);

    // 08
    std::uint32_t unk08;
    // 0C
    float left;
    // 10
    float top;
    // 14
    float right;
    // 18
    float bottom;
    // 1C
    std::uint8_t unk1C[0x1C];
    // 38
    std::vector<UI_element2*> children;
    // 50
    std::uint32_t layer;
};
