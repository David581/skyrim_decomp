// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// PackageLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// locType, rad: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4a55e0: GUESS(low)
// unk00, unk09, unk0A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PackageLocation
{
public:
    std::uint32_t Function4a55e0();  // 0x4a55e0

    std::uint64_t unk00;    // 00
    std::uint8_t  locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
};
static_assert(offsetof(PackageLocation, locType) == 0x08, "PackageLocation::locType offset");
static_assert(offsetof(PackageLocation, rad) == 0x0C, "PackageLocation::rad offset");
