// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh, Pathing: EXE_RTTI
// NavMesh::Function4b9050, NavMesh::pad00, NavMesh::data130, Pathing::Function4db6b0, g_pathing: GUESS(low)
#pragma once

#include <cstdint>

class Pathing
{
public:
    void Function4db6b0(void* a_data);
};

extern Pathing* g_pathing;

class NavMesh
{
public:
    void Function4b9050();  // compared: 0x4b9050

    std::uint8_t pad00[0x130];
    std::uint8_t data130[0x10];  // 130
};
