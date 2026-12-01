// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4a55e0 PackageLocation::Function4a55e0
// Adapted bodies: none
#include "PackageLocation_4a55e0.h"

// The community PDB name gives a void return; these bytes return a 32-bit value, so the
// return type here is std::uint32_t.
// Returns 0 when locType is 1 or 0xFF (the values for which locType + 1 has no bits
// outside bit 1); otherwise returns rad.
std::uint32_t PackageLocation::Function4a55e0()
{
    if ((static_cast<std::uint8_t>(locType + 1) & 0xFD) != 0) {
        return rad;
    }
    return 0;
}
