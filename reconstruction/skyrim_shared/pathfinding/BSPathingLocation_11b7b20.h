// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling decompilation names through the included headers; a sibling symbol map, for one name).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: RemoveFast follows RemoveFast in bscore/BSTArray_4c9920.h, which adapted it from the sibling source cited below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFast, by way of bscore/BSTArray_4c9920.h; the file itself was not opened)
// BSPathingLocation_11b7b20::ResolveNavMeshInfoOnly, SetAllMeshesReachable, AreAllMeshesReachable: SYMBOLS(tesv-2013-map)
// BSPathingLocation_11b7b20: STANDIN GUESS(low); the merged class lacks the members declared here
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CopyNavmeshInfos_11b8840, ArrayMove_ce0980, a_from, a_to, a_size, a_data, a_count, a_elemSize, a_index, a_array, a_reachable, tail, moved: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation_11b70d0.h"

// Makes a_to a copy of a_from; false without memory. The solved unit bscore/BSTArray_11b8840.cpp has it as BSTArray::CopyTo, which the merged array lacks.
bool CopyNavmeshInfos_11b8840(const BSTArray<BSNavmeshInfo_11b70d0*>* a_from, BSScrapArray<BSNavmeshInfo_11b70d0*>& a_to);  // callee at 0x11b8840

// Moves elements of an array to another place in it.
void ArrayMove_ce0980(BSTArrayBase* a_size, void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

// Takes elements out of a scratch array, which has no removal in the merged header; elements from its end move into the gap.
template <class T>
inline void RemoveFast(BSScrapArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array.size() - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    ArrayMove_ce0980(&a_array, a_array.data(), a_index, a_array.size() - moved, moved, sizeof(T));
    a_array._size -= a_count;
}

// The merged location lacks this member function.
class BSPathingLocation_11b7b20 : public BSPathingLocation_11b70d0
{
public:
    // Works out the navmesh of the location from the bounds of its candidates; false when it cannot tell.
    bool ResolveNavMeshInfoOnly();  // compared: 0x11b7b20

private:
    // Records whether the navmesh of the location is known. The merged class has the same as SetResolved and IsResolved, with another parameter type.
    void SetAllMeshesReachable(std::int32_t a_reachable)
    {
        flags &= ~kResolved;
        flags |= a_reachable;
    }
    bool AreAllMeshesReachable() const { return (flags & kResolved) > 0; }
};
static_assert(sizeof(BSPathingLocation_11b7b20) == 0x30, "BSPathingLocation_11b7b20 size");
