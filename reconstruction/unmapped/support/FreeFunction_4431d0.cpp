// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4431d0 Function4431d0
// Adapted bodies: none
#include "FreeFunction_4431d0.h"

// guess: returns the stored identifier of the indexed table record, or the full mask when out of range or empty.
std::uint32_t Function4431d0(std::int32_t a_index)
{
    if (a_index < 0 || a_index > 163) {
        return 0xFFFFFFFFu;
    }
    const Target219dec8* target = g_entryTable219dec8->unk08[a_index];
    if (target == nullptr) {
        return 0xFFFFFFFFu;
    }
    return target->unk110;
}
