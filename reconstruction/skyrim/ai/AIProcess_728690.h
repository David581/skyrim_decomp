// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AIProcess, middleHigh: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, unk2F8: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00 (AIProcess), unk00 (MiddleHighProcessData): GUESS(low); unknown regions, not read here
#pragma once

#include <cstddef>
#include <cstdint>

struct MiddleHighProcessData
{
    std::uint8_t  unk00[0x2F8];  // 00
    std::uint32_t unk2F8;        // 2F8
};
static_assert(offsetof(MiddleHighProcessData, unk2F8) == 0x2F8, "MiddleHighProcessData::unk2F8 offset");

class AIProcess
{
public:
    std::uint64_t          unk00;      // 00
    MiddleHighProcessData* middleHigh;  // 08

    bool IsDeferredKill() const;
};
static_assert(offsetof(AIProcess, middleHigh) == 0x08, "AIProcess::middleHigh offset");
