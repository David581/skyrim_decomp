// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSPathing, CanCreatePath: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11ba150: GUESS(low)
// Pathing: GUESS(low)
#pragma once

#include <cstdint>

bool Function11ba150(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

class Pathing
{
};

class BSPathing
{
public:
    static bool CanCreatePath(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
