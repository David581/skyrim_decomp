// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_page, UI_element: EXE_RTTI
// UI_page::Pick, UI_element::Pick, PickResult, owner, childIndex, kind, kPageKind, elements, UnkNN, unk*: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

class UI_element;

// What a pick found: the element that owns the hit, the child index inside it and the hit kind.
struct PickResult
{
    // 00
    UI_element* owner;
    // 08
    std::uint32_t unk08;
    // 0C
    std::int32_t childIndex;
    // 10
    std::uint32_t unk10;
    // 14
    std::int32_t kind;
};

class UI_element
{
public:
    virtual ~UI_element();  // 00
    virtual void Unk01();   // 01
    virtual void Unk02();   // 02
    virtual void Unk03();   // 03
    // Tests the element against a pick and fills the result on a hit.
    virtual bool Pick(const void* query, PickResult* result);  // 04
};

class UI_page : public UI_element
{
public:
    // The kind a pick reports when it lands on the page itself rather than on a child.
    static constexpr std::int32_t kPageKind = 10;

    bool Pick(const void* query, PickResult* result) override;  // compared: 0x15f2490

    // 08
    std::uint8_t unk08[0x30];
    // 38
    std::vector<UI_element*> elements;
};
