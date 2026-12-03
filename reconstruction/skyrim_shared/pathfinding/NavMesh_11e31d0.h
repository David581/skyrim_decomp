// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NavMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11e31d0, NavMeshGlobal, unk00, unk08, g_navMeshGlobal, Function11e3200: GUESS(low)
#pragma once

#include <cstdint>

class NavMesh
{
public:
    static std::uint64_t Function11e31d0(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};

struct NavMeshGlobal
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern NavMeshGlobal* g_navMeshGlobal;

std::uint64_t Function11e3200(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t* a_global, std::uint64_t a_arg3, std::uint64_t a_arg4);
