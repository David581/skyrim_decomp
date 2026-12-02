// Source exposure: mixed (the pinned image listing; CrashLogger PDB; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing, GetPotentialNavMeshInfoForLocation, NavMeshInfoMap: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace, GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshInfoMapProvider, GetNavMeshInfoMap, GetPotentialNavMeshInfo, g_navMeshInfoMapProvider: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3 {
    float x;
    float y;
    float z;
};

class TESWorldSpace {
public:
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_position);
};

class NavMeshInfoMap {
public:
    void GetPotentialNavMeshInfo(void* a_out, std::uint32_t a_cellKey);
};

class NavMeshInfoMapProvider {
public:
    NavMeshInfoMap* GetNavMeshInfoMap();
};

extern NavMeshInfoMapProvider* g_navMeshInfoMapProvider;

class Pathing {
public:
    void GetPotentialNavMeshInfoForLocation(void* a_out, const NiPoint3& a_position);
};
