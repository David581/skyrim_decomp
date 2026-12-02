// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESParameters, SplitParameter: CRASHLOGGER_PDB(59818@2026.10.24)
// a_value, a_low, a_high: GUESS(low)
#pragma once

#include <cstdint>

class TESParameters
{
public:
    static void SplitParameter(std::uint32_t a_value, std::uint16_t* a_low, std::uint16_t* a_high);
};
