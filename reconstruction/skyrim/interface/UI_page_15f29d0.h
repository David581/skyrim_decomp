// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// UI_page, UIPageBase, UIPageBounds: GUESS(low) STANDIN
// UI_page::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct UIPageBounds
{
    float x;
    float y;
    float w;
    float h;
};
static_assert(sizeof(UIPageBounds) == 0x10, "UIPageBounds size");

class UIPageBase
{
public:
    UIPageBase(std::uint32_t a_arg1, std::uint32_t a_arg2, const UIPageBounds& a_bounds);  // external
    virtual ~UIPageBase();  // 00
};

class UI_page : public UIPageBase
{
public:
    UI_page();  // compared: 0x15f29d0
    ~UI_page() override;  // 00
};
