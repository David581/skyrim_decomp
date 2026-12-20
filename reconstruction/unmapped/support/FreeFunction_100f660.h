// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function100f660: GUESS(low)
#pragma once

#include <cstdint>
struct ResourceWrapper100f660
{
    std::uint64_t unk00;  // 0x00
    void* handle;         // 0x08
};

extern void* gSlotTable100f660[];      // rva: 0x20cff00
extern std::uint32_t gDirtyMask100f660;  // rva: 0x20cfc14

void Function100f660(void* unusedContext, std::uint32_t slot, const ResourceWrapper100f660* wrapper);  // compared: 0x100f660
