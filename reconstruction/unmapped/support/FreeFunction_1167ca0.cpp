// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1167ca0 Function1167ca0
// Adapted bodies: none
#include "FreeFunction_1167ca0.h"

// guess: hashes a 32-bit integer seed into a non-negative normalized single-precision float.
float Function1167ca0(std::int32_t a_seed)
{
    const std::uint32_t mixed = (12345u - static_cast<std::uint32_t>(a_seed) * 0x3E39B193u) & 0x7FFFFFFFu;
    return static_cast<float>(static_cast<std::int32_t>(mixed)) * 4.65661287e-10f;
}
