// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// TESParameters, TESParameters::GetParamIsReference: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptParamInfo, ScriptFunctionInfo, g_scriptFunctions, a_paramIndex: GUESS(low)
#pragma once

#include <cstdint>

struct ScriptParamInfo
{
    const char* name;
    std::uint32_t paramType;
    std::uint32_t optional;
};

struct ScriptFunctionInfo
{
    std::uint8_t pad00[0x22];
    std::uint16_t numParams;
    std::uint32_t pad24;
    ScriptParamInfo* params;
    std::uint8_t pad30[0x20];
};

extern ScriptFunctionInfo g_scriptFunctions[];

class TESParameters
{
public:
    bool GetParamIsReference(std::uint32_t a_paramIndex) const;

    std::uint16_t functionIndex;
};
