// Source exposure: mixed (compared functions from the pinned image).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// BarrierProjectile: GUESS(low)
// BarrierProjectile::GetBiped1: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

// external: unnamed callee at 0x429970 (no community or PDB name); declared by shape only.
void* BarrierProjectileBipedLookup(void* a_target, void* const* a_slot);

// Layout read from the listing: the slot sits at +0xD0 and its sub-object at +0x128 within the slot.
struct BarrierProjectileBipedSlot
{
    std::uint8_t _pad_0x00[0x128];
    std::uint8_t sub_0x128[0x8];
};

class BarrierProjectile
{
public:
    void* GetBiped1();  // compared: 0x42d470

    std::uint8_t _pad_0x00[0xD0];
    BarrierProjectileBipedSlot biped_0xD0;  // +0xD0
};
static_assert(offsetof(BarrierProjectile, biped_0xD0) == 0xD0, "biped slot offset");
