// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1594070 BSParticleShaderMacros::GetVertexShaderID
// Adapted bodies: none
#include "BSParticleShaderMacros.h"

// Returns the value it is given, except that 1, 2 and 3 all give 0. Built with the
// VS 2015 compiler: the default one folds the copy and the decrement differently.
std::uint32_t BSParticleShaderMacros::GetVertexShaderID(std::uint32_t a_value)
{
    std::uint32_t id = a_value;
    if (--a_value <= 2) {
        id = 0;
    }
    return id;
}
