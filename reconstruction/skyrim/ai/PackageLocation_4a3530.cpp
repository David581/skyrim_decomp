// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x4a3530 PackageLocation::Function4a3530
// Adapted bodies: none
#include "PackageLocation_4a3530.h"

// Stores a_value into rad unless locType + 1 has no bits outside bit 1 (that is, when
// locType is 0x01 or 0xFF); the store happens for every other location type.
void PackageLocation::Function4a3530(std::uint32_t a_value)
{
    if ((static_cast<std::uint8_t>(locType + 1) & 0xFD) != 0) {
        rad = a_value;
    }
}
