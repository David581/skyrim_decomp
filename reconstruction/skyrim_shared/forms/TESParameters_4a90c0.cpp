// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4a90c0 TESParameters::SplitParameter
// CI hash: 0x4a90c0 ?SplitParameter@TESParameters@@SAXIPEAG0@Z
// Adapted bodies: none
#include "TESParameters_4a90c0.h"

// Splits a 32-bit value into two 16-bit halves: the low half is stored through a_low
// and the high half through a_high. Neither pointer is checked.
void TESParameters::SplitParameter(std::uint32_t a_value, std::uint16_t* a_low, std::uint16_t* a_high)
{
    *a_low = static_cast<std::uint16_t>(a_value);
    a_value >>= 16;
    *a_high = static_cast<std::uint16_t>(a_value);
}
