// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2ad340 TESObjectLAND::Function2ad340
// Adapted bodies: none
#include "TESObjectLAND_2ad340.h"

// Reads the value from the shader property of the first quadrant mesh that has one.
float TESObjectLAND::Function2ad340() const
{
    if (loadedData) {
        for (int quadrant = 0; quadrant < 4; ++quadrant) {
            const BSGeometry* const geometry = GetQuadrantGeometry(quadrant);
            if (geometry && geometry->shaderProperty) {
                return geometry->shaderProperty->value108;
            }
        }
    }
    return 1.0f;
}
