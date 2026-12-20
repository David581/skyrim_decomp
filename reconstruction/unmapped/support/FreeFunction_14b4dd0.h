// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function14b4dd0: GUESS(low)
#pragma once

#include <cstdint>
struct EmptyHandler
{
    virtual void Slot0() = 0;    // 0x00
    virtual void Slot1() = 0;    // 0x08
    virtual void Slot2() = 0;    // 0x10
    virtual void OnEmpty() = 0;  // 0x18
};

struct SlotOwner
{
    std::uint8_t unk00[128];  // 0x00
    EmptyHandler* handler;    // 0x80
};

void Helper14b4dd0(void* value);  // rva: 0x148e250

void Function14b4dd0(SlotOwner* owner, void** slot);  // compared: 0x14b4dd0
