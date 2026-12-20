// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// AIProcess, AIProcess::SetProcedureIndexRunning, TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// Function721f50, Function722050, Function721f30, Function722070, Function779d70: STANDIN GUESS(low)
// package, currentProcedureIndex, procedureType, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage
{
public:
    std::uint8_t pad00[0xD8];
    std::uint32_t procedureType;
};

static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

std::int32_t Function779d70(std::uint32_t a_type);  // external

class AIProcess
{
public:
    void SetProcedureIndexRunning(std::int32_t a_index);  // compared: 0x6e9ae0

    TESPackage* Function721f50();  // external
    void Function722050(std::int32_t a_index);  // external
    TESPackage* Function721f30();  // external
    std::int32_t Function722070();  // external

    std::uint8_t pad00[0x20];
    TESPackage* package;
    std::uint8_t pad28[0x0C];
    std::int32_t currentProcedureIndex;
};

static_assert(offsetof(AIProcess, package) == 0x20, "AIProcess::package offset");
static_assert(offsetof(AIProcess, currentProcedureIndex) == 0x34, "AIProcess::currentProcedureIndex offset");
