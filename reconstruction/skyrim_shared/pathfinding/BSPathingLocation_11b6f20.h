// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPathingLocation, BSNavmesh: EXE_RTTI
// BSPathingLocation::GetNavMeshAndTriangle, BSNavmeshInfo, navMeshInfo, triangle, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfo::GetNavmesh, kNoTriangle, unk00, unk18, unk20, unk2A, MeshPointer, TriangleIndex: GUESS(low)
#pragma once

#include <cstdint>

class BSNavmesh;

template <class T>
class BSTSmartPointer;

struct BSNavmeshInfo
{
    bool GetNavmesh(BSTSmartPointer<BSNavmesh>& meshOut) const;
};

class BSPathingLocation
{
public:
    // Triangle index that marks a location not placed on any navmesh triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // Hands out the navmesh and triangle of a location that is placed on a navmesh.
    using MeshPointer = BSTSmartPointer<BSNavmesh>;
    using TriangleIndex = std::uint16_t;

    bool GetNavMeshAndTriangle(MeshPointer& meshOut, TriangleIndex& triangleIndexOut) const;  // compared: 0x11b6f20

    // 00
    std::uint8_t unk00[0x10];
    // 10
    const BSNavmeshInfo* navMeshInfo;
    // 18
    void* unk18;
    // 20
    void* unk20;
    // 28
    std::uint16_t triangle;
    // 2A
    std::uint8_t unk2A[0x6];
};
static_assert(0x30 == sizeof(BSPathingLocation), "pathing location spans three 16 byte rows");
