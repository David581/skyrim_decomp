// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb3cd80 Functionb3cd80
// Adapted bodies: none
#include "FreeFunction_b3cd80.h"

// guess: Read bit eight of the indexed table entry.
std::uint32_t Functionb3cd80(const void*, const void*, const Indexb3cd80* const* a_idx, const Tableb3cd80* const* a_table)
{
    const std::int32_t index = (*a_idx)->unk18;
    return ((*a_table)->unk220[index] >> 8) & 1u;
}
