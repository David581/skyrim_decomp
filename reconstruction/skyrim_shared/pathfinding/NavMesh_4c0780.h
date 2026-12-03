// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh: EXE_RTTI
// NavMesh::Function4c0780, NavMeshEntry4c0780, NavMeshEntry4c0780::id, NavMeshEntry4c0780::value, NavMeshEntry4c0780::index, NavMeshEntry4c0780::pad0A, NavMeshEntryArray4c0780, NavMeshEntryArray4c0780::data: GUESS(low)
#pragma once

#include <cstdint>

struct NavMeshEntry4c0780
{
    std::uint32_t id;        // 00
    std::uint32_t value;     // 04
    std::uint16_t index;     // 08
    std::uint8_t  pad0A[2];
};
static_assert(sizeof(NavMeshEntry4c0780) == 0xc, "NavMeshEntry4c0780 size");

struct NavMeshEntryArray4c0780
{
    NavMeshEntry4c0780* data;  // 00
};

class NavMesh
{
public:
    // Resets a_count entries starting at a_start to an invalid id and index.
    static void Function4c0780(NavMeshEntryArray4c0780* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x4c0780
};
