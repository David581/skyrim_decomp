// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_bar, UI_element: EXE_RTTI
// UI_element::~UI_element: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_bar::Function1606d90, UI_element::Unk_01, UI_element::Update, visible, unk09, unk10, children, unk50: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

class UI_element
{
public:
    virtual ~UI_element();  // 00
    virtual void Unk_01();  // 01
    virtual void Update();  // 02
};

class UI_bar : public UI_element
{
public:
    void Function1606d90();

    bool                     visible;       // 08
    std::uint8_t             unk09[0x7];    // 09
    std::uint8_t             unk10[0x28];   // 10
    std::vector<UI_element*> children;      // 38
    std::uint8_t             unk50[0x18];   // 50
};
static_assert(sizeof(UI_bar) == 0x68, "UI_bar size from its deleting destructor");
