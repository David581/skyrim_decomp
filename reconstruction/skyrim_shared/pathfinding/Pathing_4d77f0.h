// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// Pathing, Function4d77f0, NavMeshInfoMapHolder, GetNavMeshInfoMap, g_navMeshInfoMapHolder: GUESS(low)
// NavMeshInfoMap, sub_140462A80: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class NavMeshInfoMap {
public:
    void sub_140462A80(void* a_arg1, std::uint32_t a_arg2);
};

class NavMeshInfoMapHolder {
public:
    NavMeshInfoMap* GetNavMeshInfoMap();
};

extern NavMeshInfoMapHolder* g_navMeshInfoMapHolder;

class Pathing {
public:
    void Function4d77f0(void* a_arg1, std::uint32_t a_arg2);
};
