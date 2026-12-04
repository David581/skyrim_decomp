// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, sibling symbol-file names labelled below; through IAnimationGraphManagerHolder.h, Owner1245570.h, CommonLibSSE-NG declarations, sibling decompilation code).
// Code origin: original, from the pinned image listing; the class and constructor names also from the CrashLogger PDB.
// PathFollowerStatePlayIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// spIdleData, eState: SYMBOLS(fo4-pdb)
// Owner1245570: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../gamebryo/nianimation/Owner1245570.h"

class PathFollowerStatePlayIdle : public Owner1245570
{
public:
    PathFollowerStatePlayIdle();

    void*         spIdleData;  // 08, type not established by this function
    std::uint32_t eState;      // 10
};
static_assert(sizeof(Owner1245570) == 0x08, "Owner1245570 is one vtable pointer");
static_assert(sizeof(PathFollowerStatePlayIdle) == 0x18, "PathFollowerStatePlayIdle size");
