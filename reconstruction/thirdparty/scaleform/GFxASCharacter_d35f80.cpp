// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd35f80 GFxASCharacter::Functiond35f80
// Adapted bodies: none
#include "GFxASCharacter_d35f80.h"

bool GFxASCharacter::Functiond35f80(const SlotFlagTable* flagTable, std::uint32_t slotIndex)
{
    const std::uint32_t bitIndex = flagTable->bitIndexBySlot[slotIndex];
    std::uint16_t mask = maskEE;
    if (mask == 0) {
        GFxASCharacter* parent = parent30;
        mask = parent->maskEE;
        if (mask == 0) {
            std::uint16_t computed = 0;
            if (parent->parent30) {
                computed = ComputeMaskd33990(parent->parent30);
                parent->maskEE = computed;
            }
            mask = computed;
        }
    }
    return (mask & (1u << bitIndex)) != 0;
}
