// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NavMesh, NavMesh::FixPortalsFromNavMeshDeletion: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMesh::unk00, NavMesh::bsNavmesh, Callee4bb920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNavmesh.h"

class NavMesh
{
public:
    static void FixPortalsFromNavMeshDeletion(NavMesh** a_navMeshSlot);

    std::uint8_t unk00[0x28];  // 00: fields before the BSNavmesh part, not yet identified
    BSNavmesh bsNavmesh;       // 28
};
static_assert(offsetof(NavMesh, bsNavmesh) == 0x28, "NavMesh::bsNavmesh offset");
static_assert(sizeof(NavMesh) == 0x140, "NavMesh size");

// Callee at RVA 0x4bb920; owner not identified, declared here only.
void Callee4bb920(void* a_value);
