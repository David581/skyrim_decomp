// Source exposure: mixed (the pinned image listing; sibling decompilation code; CrashLogger PDB layouts; community declarations, CrashLogger PDB names and layouts and sibling decompilation code through bshavok/hkpBroadPhase_c0cfe0.h).
// Code origin: adapted from the sibling decompilation's function of the same name, with layouts, widths and the order of the steps read from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkp3AxisSweep::UpdateAabbsUInt32 and updateAxis after momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1708 and :1630 (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1708 (CC0-1.0); hkp3AxisSweep::UpdateAabbsUInt32 follows the same steps
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1630 (CC0-1.0); updateAxis follows the same steps
// hkp3AxisSweep, BpInt, hkpBpMarker, hkpBpNode, hkpBpEndPoint, hkpBpAxis, UpdateAabbsUInt32, BeginOverlapCheckMarker, EndOverlapCheckMarker, BeginOverlap, EndOverlap: from bshavok/hkpBroadPhase_c0cfe0.h, labelled there
// minX, minY, minZ, maxX, maxY, maxZ, minYZ, maxYZ, value, nodeIndex, endPoints, nodes, axis, markers, hkpBroadPhaseHandle, id, hkpBroadPhaseHandlePair: from bshavok/hkpBroadPhase_c0cfe0.h, labelled there
// hkArray, _data, hkVector4: from bshavok/hkVector4_b06940.h, labelled there
// a_objects, a_aabbs, a_numObjects, a_addedPairs, a_removedPairs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkAabbUint32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); the name as in hkpBroadPhase_c0cfe0.h, which declares it without its members
// min, expansionMin, expansionShift, max, expansionMax, shapeKeyByte: CRASHLOGGER_PDB(59818@2026.10.24)
// updateAxis, minimum, maximum: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kAxis, kAxisX, kAxisY, kAxisZ, kLastCoordinate, kGridShift, kUpperEnd, SeparationBits, kSignBits, PairArray, Difference, GetSeparation, BeginPair, EndPair, NodeAt, RoundUp, RoundDown: GUESS(low)
// a_upper, a_lower, a_sweep, a_nodes, a_axis, a_node, a_other, a_index, a_low, a_high, a_added, a_removed, a_coordinate, coordinate, position, point, other, otherIndex, separation, current, end, box, allNodes, index, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpBroadPhase_c0cfe0.h"

// A box on the broad phase's integer grid, with the members it has in bshavok/hkpCollidableMediator_1160d80.h. That header has an
// hkpBroadPhase of its own and cannot be included here; it declares the box without an alignment.
// guess: aligned like the box of floats it is converted from.
struct alignas(hkVector4) hkAabbUint32
{
    std::uint32_t min[3];           // 00
    std::uint8_t  expansionMin[3];  // 0C
    std::uint8_t  expansionShift;   // 0F
    std::uint32_t max[3];           // 10
    std::uint8_t  expansionMax[3];  // 1C
    std::uint8_t  shapeKeyByte;     // 1F
};
static_assert(offsetof(hkAabbUint32, max) == 0x10, "hkAabbUint32::max offset");
static_assert(sizeof(hkAabbUint32) == 0x20, "hkAabbUint32 size");
