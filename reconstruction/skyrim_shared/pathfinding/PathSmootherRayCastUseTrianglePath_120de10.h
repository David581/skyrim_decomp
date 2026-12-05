// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathSmootherRayCastUseTrianglePath, IPathSmootherRayCast: EXE_RTTI
// PathSmootherRayCastUseTrianglePath::~PathSmootherRayCastUseTrianglePath: CRASHLOGGER_PDB(59818@2026.10.24)
// TriangleIndexTable120de10, TriangleIndexTable120de10::unk00, unk08, unk10, triangleIndices: GUESS(low)
#pragma once

#include <cstdint>

// Table member whose out-of-line destructor frees its storage.
class TriangleIndexTable120de10
{
public:
    ~TriangleIndexTable120de10();

    std::uint64_t unk00[0x6];
};

struct IPathSmootherRayCast
{
    virtual ~IPathSmootherRayCast() {}
};

struct PathSmootherRayCastUseTrianglePath : public IPathSmootherRayCast
{
    ~PathSmootherRayCastUseTrianglePath() override;

    std::uint64_t unk08;
    std::uint64_t unk10;
    // 18
    TriangleIndexTable120de10 triangleIndices;
};

static_assert(0x48 == sizeof(PathSmootherRayCastUseTrianglePath), "triangle-path smoother occupies 0x48 bytes");
