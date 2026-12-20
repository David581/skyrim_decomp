// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x159a1d0 Function159a1d0
// Adapted bodies: none
#include "FreeFunction_159a1d0.h"

// guess: returns the indexed entry of a four-entry constant table, or zero when the index is out of range.
std::uint64_t Function159a1d0(std::uint32_t a_index)
{
    if (a_index < 4) {
        return g_table209760[a_index];
    }
    return 0;
}
