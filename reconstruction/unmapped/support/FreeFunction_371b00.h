// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// handler_CenterOnCell: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::CenterOnCell
// Player371b00: STANDIN GUESS(low)
// ParseParameters371b00, CenterOnCell, g_player371b00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Player371b00
{
    void CenterOnCell(const char* cellName, bool a2);
};

extern Player371b00* g_player371b00;

bool ParseParameters371b00(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a cell name parameter and teleports the player to that cell.
bool handler_CenterOnCell(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x371b00
