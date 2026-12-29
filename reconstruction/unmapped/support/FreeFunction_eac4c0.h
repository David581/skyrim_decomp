// Source exposure: binary-analysis (the pinned image and its default callback).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneac4c0, g_addressCallback20ce948: GUESS(low); callback slot and default function identify the operation.
#pragma once

#include <cstdint>

// The default at 0xeac490 returns a byte pointer (Objeac490.h).
// FreeFunction_eac500.h treats the slot as opaque, but this use invokes it.
extern std::uint8_t* (*g_addressCallback20ce948)();

std::uint8_t* Functioneac4c0();
