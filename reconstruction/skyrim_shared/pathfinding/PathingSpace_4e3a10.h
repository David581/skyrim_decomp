// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// PathingSpace, GetFlightMaximumHeightAtPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// pWorldSpace, eType: SYMBOLS(fo4-pdb); names and order only, offsets taken from this function's accesses
// QueryWorldSpaceFlightLimit, a_arg1, a_arg2: GUESS(low)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include <limits>

class TESWorldSpace;

// QueryWorldSpaceFlightLimit: GUESS(low); callee that takes the world space and returns a bool.
bool QueryWorldSpaceFlightLimit(TESWorldSpace* a_worldSpace);

class PathingSpace
{
public:
    // a_arg1, a_arg2: GUESS(low); not read by this body.
    bool GetFlightMaximumHeightAtPosition(std::uint64_t a_arg1, std::uint64_t a_arg2, float& a_maxHeight);

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    TESWorldSpace* pWorldSpace;   // 10
    std::uint32_t eType;          // 18
};
static_assert(offsetof(PathingSpace, pWorldSpace) == 0x10, "PathingSpace::pWorldSpace offset");
static_assert(offsetof(PathingSpace, eType) == 0x18, "PathingSpace::eType offset");
