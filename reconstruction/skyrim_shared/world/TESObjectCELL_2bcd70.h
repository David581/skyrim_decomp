// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL, TESForm: EXE_RTTI
// NavMeshArray, navMeshes: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::ReplaceNavMeshArray, NavMeshArray::DetachMeshes, NavMeshList, ~NavMeshList, entries, capacity, count, unk0C, unk14, meshList, newArray, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NavMesh;

// Guess: the array of the cell's navmeshes, released by its own destructor.
class NavMeshList
{
public:
    ~NavMeshList();

    NavMesh** entries;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t count;
    std::uint32_t unk14;
};

class NavMeshArray
{
public:
    ~NavMeshArray() { DetachMeshes(); }

    // Guess: unhooks the meshes from the world before the list is freed.
    void DetachMeshes();

    NavMeshList meshList;
};
static_assert(0x18 == sizeof(NavMeshArray), "the navmesh array takes 0x18 bytes");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class TESObjectCELL : public TESForm
{
public:
    void ReplaceNavMeshArray(NavMeshArray* newArray);

    std::uint8_t unk20[0x60];
    // 80
    NavMeshArray* navMeshes;
};
static_assert(offsetof(TESObjectCELL, navMeshes) == 0x80, "the navmesh array pointer sits at 0x80");
