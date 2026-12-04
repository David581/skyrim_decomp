// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlyHover, PathingRequestFlyHover::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestBase, FlyHoverGoals, goals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void*, std::size_t) noexcept;

struct FlyHoverGoals
{
    ~FlyHoverGoals();

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(FlyHoverGoals) == 0x18, "FlyHoverGoals size");

class PathingRequestBase
{
public:
    virtual ~PathingRequestBase();

    std::uint8_t unk08[0x130];  // 08
};
static_assert(sizeof(PathingRequestBase) == 0x138, "PathingRequestBase size");

class PathingRequestFlyHover : public PathingRequestBase
{
public:
    PathingRequestFlyHover();

    FlyHoverGoals goals;  // 138
};
static_assert(sizeof(PathingRequestFlyHover) == 0x150, "PathingRequestFlyHover size");
