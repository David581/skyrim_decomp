// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// AIProcess, middleLow, middleHigh: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleLowProcessData, MiddleHighProcessData, faceAnimationData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenAnimationData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low); unknown bytes before faceAnimationData
#pragma once

#include <cstddef>
#include <cstdint>

struct MiddleLowProcessData;
struct BSFaceGenAnimationData;

struct MiddleHighProcessData
{
    std::uint8_t unk00[0x238];                  // 00
    BSFaceGenAnimationData* faceAnimationData;  // 238
};
static_assert(offsetof(MiddleHighProcessData, faceAnimationData) == 0x238, "faceAnimationData offset");

class AIProcess
{
public:
    BSFaceGenAnimationData* GetFaceAnimationData();

    MiddleLowProcessData* middleLow;    // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(AIProcess, middleHigh) == 0x08, "middleHigh offset");
