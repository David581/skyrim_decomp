// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetMeshLODLevel: CRASHLOGGER_PDB(59818@2026.10.24); ConsoleFunc::handler::SetMeshLODLevel
// ConsoleLog377ce0: STANDIN GUESS(low)
// ParseParameters377ce0, Print, g_meshLodLevel377ce0, g_consoleLog377ce0, g_consoleShowOutput377ce0, g_fmt377ce0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ConsoleLog377ce0
{
    void Print(const char* fmt, ...);
};

extern std::uint8_t            g_meshLodLevel377ce0;
extern ConsoleLog377ce0*       g_consoleLog377ce0;
extern __declspec(thread) bool g_consoleShowOutput377ce0;
extern const char              g_fmt377ce0[];

bool ParseParameters377ce0(
    const void*    paramInfo,
    void*          scriptData,
    std::uint32_t& opcodeOffsetPtr,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    ...);

// Parses a float LOD level, stores it as a byte, and logs the new level when console output is active.
bool SetMeshLODLevel(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&        result,
    std::uint32_t& opcodeOffsetPtr);  // compared: 0x377ce0
