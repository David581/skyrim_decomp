// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1010670 Function1010670
// Adapted bodies: none
#include "FreeFunction_1010670.h"

// guess: returns the address of the current slot of the 64-entry ring buffer, then advances the head index modulo sixty-four and counts the handout in the neighbouring tally.
std::uint64_t* Function1010670()
{
    std::uint64_t* slot = &g_slots14332ff80[g_head143330180];
    ++g_count143330184;
    g_head143330180 = (g_head143330180 + 1) & 0x3F;
    return slot;
}
