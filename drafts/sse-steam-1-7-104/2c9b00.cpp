// Near miss: 19.38% | inline-set
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2c9b00 TESObjectCELL::Function2c9b00
// Adapted bodies: none
#include "include/2c9b00/TESObjectCELL_2c9b00.h"

bool TESObjectCELL::Function2c9b00(const std::uint32_t& key)
{
    return g_offsetTable207bb08.Contains(key);
}
