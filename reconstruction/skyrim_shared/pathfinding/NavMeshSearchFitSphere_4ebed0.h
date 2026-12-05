// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchFitSphere, AStarSearch, BSFastNavmeshTriLocation: EXE_RTTI
// NavMeshSearchFitSphere::~NavMeshSearchFitSphere: CRASHLOGGER_PDB(59818@2026.10.24)
// NavmeshHoldArray4ebed0, NavmeshHoldArray4ebed0::unk00, NavmeshHoldArray4ebed0::unk08, NavmeshHoldArray4ebed0::unk10, Location, Context, Mode, unk08, unk168, heldMeshes, unk190, unk198: GUESS(low)
#pragma once

#include <cstdint>

struct BSFastNavmeshTriLocation;

// Array member whose out-of-line destructor releases what it holds.
class NavmeshHoldArray4ebed0
{
public:
    ~NavmeshHoldArray4ebed0();

    void* unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};

template <class Location, class Context, int Mode>
class AStarSearch
{
public:
    virtual ~AStarSearch();

    std::uint8_t unk08[0x160];
};

class NavMeshSearchFitSphere : public AStarSearch<BSFastNavmeshTriLocation, void*, 3>
{
public:
    ~NavMeshSearchFitSphere() override;

    std::uint8_t unk168[0x10];
    // 178
    NavmeshHoldArray4ebed0 heldMeshes;
    // 190
    void* unk190;
    // 198
    std::uint64_t unk198;
};

static_assert(0x1a0 == sizeof(NavMeshSearchFitSphere), "fit-sphere search occupies 0x1a0 bytes");
