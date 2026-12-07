// Source exposure: mixed (class names and bases from the image's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_DialogMessage, UI_Dialog, UI_element2, UI_element: EXE_RTTI
// UI_Dialog::~UI_Dialog: CRASHLOGGER_PDB(59818@2026.10.24)
// dialogUnk08, UI_DialogMessage::dialogSlot369acd8: GUESS(low)
#pragma once

#include <cstdint>

class UI_Dialog
{
public:
    virtual ~UI_Dialog();

    std::uint64_t dialogUnk08[0x15];
};

class UI_DialogMessage : public UI_Dialog
{
public:
    ~UI_DialogMessage() override;  // compared: 0x133b80 (scalar deleting destructor)
};
static_assert(sizeof(UI_DialogMessage) == 0xb0, "size freed by the deleting destructor");
