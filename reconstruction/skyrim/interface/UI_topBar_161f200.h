// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_topBar, UI_bar, UI_element: EXE_RTTI
// UI_element::~UI_element: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_topBar::Function161f200, UI_element::Unk_01, UI_element::Update, unk08, children, unk50, unk68: GUESS(low)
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
    std::uint8_t             unk08[0x30];  // 08
    std::vector<UI_element*> children;     // 38
    std::uint8_t             unk50[0x18];  // 50
};
static_assert(sizeof(UI_bar) == 0x68, "UI_bar size from its deleting destructor");

class UI_topBar : public UI_bar
{
public:
    void Function161f200();

    std::uint8_t unk68[0x10];  // 68
};
static_assert(sizeof(UI_topBar) == 0x78, "UI_topBar size from its deleting destructor");
