// Source exposure: mixed (pinned image listing; CrashLogger PDB names; decompiler hint).
// Code origin: original, from the pinned image listing; class and member names from the CrashLogger PDB.
// AIProcess, ProcessPursue, middleHigh: CRASHLOGGER_PDB(59818@2026.10.24)
// FallbackAction, PursueFar: GUESS(low)
#pragma once

#include <cstdint>

class AIProcess
{
public:
    void ProcessPursue();  // 0x00

    void FallbackAction();  // callee taken when middleHigh is non-null; no arguments
    void PursueFar();       // callee taken when middleHigh is null; no arguments

    std::uint64_t unk00;   // 00
    void* middleHigh;      // 08
};
static_assert(sizeof(AIProcess) == 0x10, "AIProcess stand-in size");
