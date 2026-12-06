// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::Functiond35f80, ComputeMaskd33990, parent30, maskEE, SlotFlagTable, bitIndexBySlot, and the other names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SlotFlagTable
{
    std::uint8_t unk00[0x2B4C];
    std::uint8_t bitIndexBySlot[0x40];
};

class GFxASCharacter
{
public:
    bool Functiond35f80(const SlotFlagTable* flagTable, std::uint32_t slotIndex);

    std::uint8_t     unk00[0x30];
    GFxASCharacter*  parent30;
    std::uint8_t     unk38[0xB6];
    std::uint16_t    maskEE;
};

std::uint16_t ComputeMaskd33990(GFxASCharacter* node);

static_assert(offsetof(GFxASCharacter, parent30) == 0x30, "GFxASCharacter::parent30 offset");
static_assert(offsetof(GFxASCharacter, maskEE) == 0xEE, "GFxASCharacter::maskEE offset");
