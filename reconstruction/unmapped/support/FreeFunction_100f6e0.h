// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function100f6e0: GUESS(low)
#pragma once

#include <cstdint>
struct ResourceWrapper100f6e0
{
    std::uint64_t unk00;  // 0x00
    void* handle;         // 0x08
};

extern void* gSlotTable100f6e0[];      // rva: 0x20cff00
extern std::uint32_t gDirtyMask100f6e0;  // rva: 0x20cfc14

void Function100f6e0(void* unusedContext, std::uint32_t slot, const ResourceWrapper100f6e0* wrapper);  // compared: 0x100f6e0
