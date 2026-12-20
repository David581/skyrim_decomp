// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x112d3c0 Function112d3c0
// Adapted bodies: none
#include "FreeFunction_112d3c0.h"

// guess: lowers a budget by however far a counter exceeds eight, and never reports more than the budget itself.
std::int32_t Function112d3c0(Target112d3c0* a_self, Owner112d3c0* a_limit, Pair112d3c0* a_extra)
{
    std::int32_t overhang = a_extra->unk08 - 8;
    std::int32_t relief = overhang > 0 ? overhang : 0;
    std::int32_t limit = a_limit->unk24;
    std::int32_t result = limit - relief;
    result = result > limit ? limit : result;
    return result;
}
