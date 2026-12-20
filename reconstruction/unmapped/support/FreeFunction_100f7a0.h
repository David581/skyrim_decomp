// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function100f7a0: GUESS(low)
#pragma once

#include <cstdint>
struct ResourceWrapper100f7a0
{
    std::uint8_t unk00[16];  // 0x00
    void* handle;            // 0x10
};

extern void* gSlotTable100f7a0[];      // rva: 0x20cfe40
extern std::uint32_t gDirtyMask100f7a0;  // rva: 0x20cfc0c

void Function100f7a0(void* unusedContext, std::uint32_t slot, const ResourceWrapper100f7a0* wrapper);  // compared: 0x100f7a0
