// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSStripPSysData, GetPointCount, stripData: CRASHLOGGER_PDB(59818@2026.10.24)
// StripData, pointCount, unk00, unk0A, unkB0: GUESS(low)
#pragma once

#include <cstdint>

struct StripData
{
    std::uint64_t unk00;       // 00
    std::uint16_t pointCount;  // 08
    std::uint8_t  unk0A[30];   // 0A
};
static_assert(sizeof(StripData) == 0x28, "StripData size");

class BSStripPSysData
{
public:
    std::uint64_t unk00[0x15];  // 00, NiPSysData base (not used here)
    StripData*    stripData;    // a8
    std::uint8_t  unkB0[0x10];  // b0

    std::uint16_t GetPointCount(std::uint16_t a_index);  // member, reads stripData
};
static_assert(sizeof(BSStripPSysData) == 0xc0, "BSStripPSysData size");
