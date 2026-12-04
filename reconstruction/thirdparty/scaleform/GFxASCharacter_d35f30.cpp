// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd35f30 GFxASCharacter::Functiond35f30
// Adapted bodies: none
#include "GFxASCharacter_d35f30.h"

bool GFxASCharacter::Functiond35f30(const GFxMaskTable* a_table, std::uint32_t a_index)
{
    const std::uint32_t bit = a_table->bitIndex[a_index];
    if (cachedMask == 0 && parent) {
        cachedMask = parent->ComputeMask();
    }
    return (cachedMask & (1u << bit)) != 0;
}
