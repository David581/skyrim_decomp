// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x4a8dc0 TESParameters::GetParamIsReference
// Adapted bodies: none
#include "TESParameters_4a8dc0.h"

bool TESParameters::GetParamIsReference(std::uint32_t a_paramIndex) const
{
    if (a_paramIndex >= g_scriptFunctions[functionIndex].numParams)
    {
        return false;
    }

    switch (g_scriptFunctions[functionIndex].params[a_paramIndex].paramType)
    {
    case 4:
    case 6:
    case 24:
    case 26:
        return true;
    default:
        return false;
    }
}
