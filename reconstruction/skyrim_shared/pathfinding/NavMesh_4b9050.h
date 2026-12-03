// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh, Pathing: EXE_RTTI
// NavMesh::Function4b9050, NavMesh::pad00, NavMesh::data130, Pathing::Function4db6b0, g_pathing, PathingCell: GUESS(low)
// Returns an object pointer although CrashLogger's prototype says void: its callers null-test the result and read
// its fields and virtual table, and it tail-calls Pathing::Function4db6b0, which returns null or a found object.
#pragma once

#include <cstdint>

class PathingCell;

class Pathing
{
public:
    PathingCell* Function4db6b0(void* a_data);
};

extern Pathing* g_pathing;

class NavMesh
{
public:
    PathingCell* Function4b9050();  // compared: 0x4b9050

    std::uint8_t pad00[0x130];
    std::uint8_t data130[0x10];  // 130
};
