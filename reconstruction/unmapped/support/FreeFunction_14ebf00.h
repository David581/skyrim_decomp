// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UpdateShadowDistanceAndInteriorFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// g_shadowDistanceInteriorFlag, g_shadowDistanceInterior, g_shadowDistanceExterior, g_shadowDistance, g_shadowDistanceSquared: GUESS(low)
// Function14ebf00: GUESS(low)
#pragma once

#include <cstdint>

extern "C" std::uint8_t g_shadowDistanceInteriorFlag;
extern "C" float g_shadowDistanceInterior;
extern "C" float g_shadowDistanceExterior;
extern "C" float g_shadowDistance;
extern "C" float g_shadowDistanceSquared;

void Function14ebf00(char a_interior);  // compared: 0x14ebf00
