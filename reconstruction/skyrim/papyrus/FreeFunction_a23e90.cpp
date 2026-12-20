// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa23e90 CalculateFavorCost
// Adapted bodies: none
#include "FreeFunction_a23e90.h"

// Computes the favor cost scaled by a game setting.
std::uint32_t CalculateFavorCost(VMState*, std::uint32_t, StaticFunctionTag*, std::uint32_t favor)
{
    return static_cast<std::uint32_t>(ScaleFavorCost(static_cast<float>(favor), g_settingHolder->source.GetValue(0x11)));
}
