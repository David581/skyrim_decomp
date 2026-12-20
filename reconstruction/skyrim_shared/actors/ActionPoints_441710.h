// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// ActionPoints, ActionPoints::GetAttackAction: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class ActionPoints
{
public:
    static std::uint32_t GetAttackAction(std::int32_t a_type);  // compared: 0x441710
};
