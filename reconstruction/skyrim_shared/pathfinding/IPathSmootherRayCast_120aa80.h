// Source exposure: mixed (pinned image listing; CrashLogger PDB name; private decompiler hint).
// Code origin: original, from the pinned image listing; owner and names also from the CrashLogger PDB.
// 0x120aa80 PathSmootherRayCastUsePreferredTris::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// PathSmootherRayCastUsePreferredTris: CRASHLOGGER_PDB(59818@2026.10.24)
// IPathSmootherRayCast: GUESS(low)
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// File's own class, kept minimal so the lint finds it. The constructor below belongs to PathSmootherRayCastUsePreferredTris.
class IPathSmootherRayCast
{
};

class PathSmootherRayCastUsePreferredTris
{
public:
    PathSmootherRayCastUsePreferredTris(const std::uint64_t* a_src);  // 0x120aa80
    virtual ~PathSmootherRayCastUsePreferredTris();                  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(PathSmootherRayCastUsePreferredTris) == 0x10, "PathSmootherRayCastUsePreferredTris size");
static_assert(offsetof(PathSmootherRayCastUsePreferredTris, unk08) == 0x08, "unk08 offset");
