// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x632d80 Function632d80
// Adapted bodies: none
#include "FreeFunction_632d80.h"

// guess: looks up a 32-bit table entry using the low six bits of the pointed-to byte.
std::uint32_t Function632d80(const std::uint8_t* a_input)
{
    return g_table20b55c0[*a_input & 0x3Fu];
}
