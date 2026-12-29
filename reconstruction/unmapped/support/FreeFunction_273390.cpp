// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x275290 (reconstruction/skyrim_shared/forms/Owner275290.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x273390 Function273390
// CI hash: 0x273390 ?Function273390@@YAIXZ
// Adapted bodies: the compared body, from its twin 0x275290 (reconstruction/skyrim_shared/forms/Owner275290.cpp); its function-local static only
#include "FreeFunction_273390.h"

// Draws a number, without a limit, from a generator that this function creates on first use.
std::uint32_t Function273390()
{
    constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;

    static RandomGenerator273390 generator;
    return generator.GetNumber(kNoLimit);
}
