// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// UpdateOrAssignCSUnorderedAccessView: CRASHLOGGER_PDB(59818@2026.10.24)
// Function100f930, ResourceSlot, value, unk08, g_csUnorderedAccessViews, g_csUnorderedAccessFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ResourceSlot
{
    void* value;
    std::uint8_t unk08[0x28];
};
static_assert(sizeof(ResourceSlot) == 0x30, "ResourceSlot size");

extern void* g_csUnorderedAccessViews[64];
extern std::uint32_t g_csUnorderedAccessFlags;

void Function100f930(ResourceSlot* a_slots, std::uint32_t a_slot, std::int32_t a_resource);
