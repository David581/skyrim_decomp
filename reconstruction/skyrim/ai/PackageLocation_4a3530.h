// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// PackageLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// locType, rad: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageLocation::Function4a3530, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PackageLocation
{
public:
    void Function4a3530(std::uint32_t a_value);

    std::uint64_t unk00;     // 00
    std::uint8_t  locType;   // 08
    std::uint8_t  pad09;     // 09
    std::uint16_t pad0A;     // 0A
    std::uint32_t rad;       // 0C
    std::uint64_t unk10;     // 10
};
static_assert(offsetof(PackageLocation, locType) == 0x08, "PackageLocation::locType");
static_assert(offsetof(PackageLocation, rad) == 0x0C, "PackageLocation::rad");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");
