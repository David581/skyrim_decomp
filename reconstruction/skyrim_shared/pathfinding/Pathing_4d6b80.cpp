// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d6b80 Pathing::Pathing
// CI hash: 0x4d6b80 ??0Pathing@@QEAA@XZ
// Adapted bodies: Pathing::Pathing, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_7_o2.cpp (CC0-1.0)
#include "Pathing_4d6b80.h"

namespace
{
    // How many of the cells used last are remembered.
    constexpr std::uint32_t kRecentCellCount = 32;
}

// Builds the pathing system without any loaded cells.
Pathing::Pathing() :
    unk68(0),
    RecentCells(kRecentCellCount)
{
    Function11cba70();
}
