// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiTPrimitiveArray_CombatGroup__, sub_1407A5960: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionec1d30, g_primitiveArray_6e4ef0, Job_Combat_manager_14063FD20, a_flags: GUESS(low); the argument type is a guess
#pragma once

#include <cstdint>

struct NiTPrimitiveArray_CombatGroup__
{
    void sub_1407A5960(std::uint32_t a_flags);
};

extern NiTPrimitiveArray_CombatGroup__* g_primitiveArray_6e4ef0;

void Functionec1d30(std::uint32_t eventIndex);

void Job_Combat_manager_14063FD20();
