// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkGeometryProcessing, generateRandomDistribution: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1122C60, a_arg0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low)
#pragma once

#include <cstdint>

class hkGeometryProcessing
{
public:
    // Callee at RVA 0x1122c60; its parameter list is inferred from the listing (six arguments).
    static void sub_1122C60(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3, std::uint32_t a_arg4, void* a_arg5);

    static void generateRandomDistribution(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3);
};
