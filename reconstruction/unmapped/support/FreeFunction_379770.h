// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetTreeWindDirection: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::SetTreeWindDirection
// TreeMgr379770: STANDIN GUESS(low)
// SetWindDirection, ParseParameters379770, g_treeMgr379770, unk00, windDirX, windDirY: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeMgr379770
{
    void SetWindDirection(float x, float y)
    {
        windDirX = x;
        windDirY = y;
    }

    std::uint8_t unk00[0x70];
    float        windDirX;
    float        windDirY;
};
static_assert(offsetof(TreeMgr379770, windDirX) == 0x70, "windDirX sits at 0x70");
static_assert(offsetof(TreeMgr379770, windDirY) == 0x74, "windDirY sits at 0x74");

extern TreeMgr379770* g_treeMgr379770;

bool ParseParameters379770(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses two float components and updates the global tree wind direction vector.
bool SetTreeWindDirection(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x379770
