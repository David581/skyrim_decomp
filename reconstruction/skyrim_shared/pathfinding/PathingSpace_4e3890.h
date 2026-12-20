// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PathingSpace, PathingSpace::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Base4e3890, Cell4e3890, Cell4e3890::flags, Cell4e3890::worldSpace, Base4e3890::refCount, PathingSpace::space, PathingSpace::spaceType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Cell4e3890
{
    std::uint8_t pad00[0x40];
    std::uint8_t flags;
    std::uint8_t pad41[0xE7];
    void* worldSpace;
};

static_assert(offsetof(Cell4e3890, flags) == 0x40, "field offset");
static_assert(offsetof(Cell4e3890, worldSpace) == 0x128, "field offset");

struct Base4e3890
{
    Base4e3890() : refCount(0) {}

    std::uint32_t refCount;
};

class PathingSpace : public Base4e3890
{
public:
    PathingSpace(void* worldSpace, Cell4e3890* cell);
    virtual ~PathingSpace();

    void* space;
    std::int32_t spaceType;
};

static_assert(offsetof(PathingSpace, refCount) == 0x8, "field offset");
static_assert(offsetof(PathingSpace, space) == 0x10, "field offset");
static_assert(offsetof(PathingSpace, spaceType) == 0x18, "field offset");
