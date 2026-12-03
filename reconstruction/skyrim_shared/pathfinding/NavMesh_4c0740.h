// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMesh: EXE_RTTI
// NavMesh::Function4c0740, NavMeshSlot4c0740, NavMeshSlot4c0740::object, NavMeshSlot4c0740::index, NavMeshSlot4c0740::pad0A, NavMeshSlotArray4c0740, NavMeshSlotArray4c0740::data: GUESS(low)
#pragma once

#include <cstdint>

struct NavMeshSlot4c0740
{
    void*         object;    // 00
    std::uint16_t index;     // 08
    std::uint8_t  pad0A[6];
};
static_assert(sizeof(NavMeshSlot4c0740) == 0x10, "NavMeshSlot4c0740 size");

struct NavMeshSlotArray4c0740
{
    NavMeshSlot4c0740* data;  // 00
};

class NavMesh
{
public:
    // Resets a_count slots starting at a_start to an empty object and an invalid index.
    static void Function4c0740(NavMeshSlotArray4c0740* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x4c0740
};
