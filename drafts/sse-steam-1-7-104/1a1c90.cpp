// Near miss: 68.68% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1a1c90 TES::Function1a1c90
// Adapted bodies: none
#include "include/1a1c90/TES_1a1c90.h"

// Guess: outside an interior, every interior slot and the exterior slots past the loaded grid
// count; inside one, every exterior slot and the interior slots after the first.
bool TES::Function1a1c90()
{
    if (!interiorCell) {
        for (std::int32_t i = 0; i < g_interiorBufferSize2077750; ++i) {
            if (interiorBuffer[i]) {
                return true;
            }
        }
        for (std::int32_t i = gridCells->length * gridCells->length; i < g_exteriorBufferSize2077768; ++i) {
            if (exteriorBuffer[i]) {
                return true;
            }
        }
    } else {
        for (std::int32_t i = 0; i < g_exteriorBufferSize2077768; ++i) {
            if (exteriorBuffer[i]) {
                return true;
            }
        }
        for (std::int32_t i = 1; i < g_interiorBufferSize2077750; ++i) {
            if (interiorBuffer[i]) {
                return true;
            }
        }
    }
    return false;
}
