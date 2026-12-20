// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x15f9080.
// SPDX-License-Identifier: CC0-1.0
// UI_DialogMessage, UI_DialogMessageBase, type, unknownA8, padding: GUESS(low)
// UI_DialogMessage::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class UI_DialogMessageBase
{
public:
    UI_DialogMessageBase();          // external: 0x1607fb0
    virtual ~UI_DialogMessageBase(); // 00

    std::uint8_t  pad08[0x48];  // 08
    std::uint32_t type;         // 50
    std::uint8_t  pad54[0x54];  // 54
};
static_assert(offsetof(UI_DialogMessageBase, type) == 0x50, "UI_DialogMessageBase::type offset");
static_assert(sizeof(UI_DialogMessageBase) == 0xA8, "UI_DialogMessageBase size");

class UI_DialogMessage : public UI_DialogMessageBase
{
public:
    UI_DialogMessage();  // compared: 0x15f9080

    std::uint64_t unknownA8;  // A8
};
static_assert(offsetof(UI_DialogMessage, unknownA8) == 0xA8, "UI_DialogMessage::unknownA8 offset");
