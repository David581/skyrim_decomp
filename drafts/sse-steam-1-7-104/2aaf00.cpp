// Near miss: 48.4% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2aaf00 TESObjectLAND::Function2aaf00
// Adapted bodies: none
#include "include/2aaf00/TESObjectLAND_2aaf00.h"

// Returns a texture layer's blend percentage at a quadrant vertex, scaled to 0..1.
float TESObjectLAND::Function2aaf00(std::uint8_t a_quadrant, std::uint16_t a_vertex, std::uint16_t a_layer) const
{
    if (a_quadrant < 4 && a_vertex < kVerticesPerQuadrant && a_layer < kMaxLayers && loadedData) {
        return loadedData->percents[a_quadrant][a_vertex][a_layer] * (1.0f / 255.0f);
    }
    return 0.0f;
}
