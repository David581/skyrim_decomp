// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActorProcess, GetDetectionModifierTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, High_10: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08 (ActorProcess): GUESS(low)
// unk00 through unk3A3 (HighProcessData padding before the float): GUESS(low)
// unk3A4 (HighProcessData): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HighProcessData
{
    std::uint8_t unk00[0x3A4];  // 00
    float        unk3A4;        // 3A4
};
static_assert(offsetof(HighProcessData, unk3A4) == 0x3A4, "HighProcessData::unk3A4 offset");

class ActorProcess
{
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    HighProcessData* High_10;  // 10

    float GetDetectionModifierTimer();  // 6fec60
};
static_assert(offsetof(ActorProcess, High_10) == 0x10, "ActorProcess::High_10 offset");
