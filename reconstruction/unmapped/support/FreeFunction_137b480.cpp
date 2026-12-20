// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x137b480 Function137b480
// Adapted bodies: none
#include "FreeFunction_137b480.h"

// guess: reads the tracked value from the singleton and returns it with a fixed offset into its target block added.
std::uint64_t Function137b480()
{
    return Function12fc5f0()->unk1a70 + 0xB618;
}
