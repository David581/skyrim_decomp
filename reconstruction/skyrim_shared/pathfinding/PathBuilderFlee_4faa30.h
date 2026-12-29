// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: declarations written from the pinned image listing; the vector helpers follow the cited sibling; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: operator*, operator*=, operator+= and Unitize follow the members of NiPoint3 in the cited sibling (CC0-1.0); the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_a_f2.cpp:103 (BuildFleePathNoNavMesh, with its class declarations above it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f5_mnipoint2.cpp:439 resembles operator*= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:165 resembles operator+= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:797 resembles operator+= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1045 resembles operator+= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_1_f2.cpp:20 resembles Unitize (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:100 resembles BSPathingGoal::SetLocation (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// PathBuilderFlee, PathingRequestFlee: STANDIN EXE_RTTI; partial views
// BuildFleePathNoNavMesh, ComputeCenter, fleeDistance, Unitize, operator*, operator*=, operator+=, length: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingAvoidNodeArray, GetCostForPoint: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bases are those of the fuller view in skyrim/ai/combat/CombatPath_8d9320.h
// g_pathing31df208, niPointZero: from skyrim_shared/actors/Character_6ae010.h and skyrim_shared/pathfinding/Pathing_11be8f0.h, labelled there; g_unitX20ced48, g_unitY20ced58: from gamebryo/nimain/FreeFunction_f3e560.h, labelled there
// a_request, a_solution, a_start, a_center, a_point, a_vector, a_offset, a_scale, scale, kLeastLength: GUESS(low)
#pragma once

#include <cstddef>

#include "AngleSinCosArc_123f8c0.h"
#include "BGSWorldLocation.h"
#include "Pathing.h"
#include "unmapped/support/FreeFunction_1b53a0.h"

extern Pathing*       g_pathing31df208;  // rva: 0x31df208
extern const NiPoint3 g_unitX20ced48;    // data at 0x20ced48
extern const NiPoint3 g_unitY20ced58;    // data at 0x20ced58
extern const NiPoint3 niPointZero;       // rva: 0x331c458

// Scales a point.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale)
{
    return NiPoint3(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale);
}

// Scales a point in place.
inline void operator*=(NiPoint3& a_point, float a_scale)
{
    a_point.x *= a_scale;
    a_point.y *= a_scale;
    a_point.z *= a_scale;
}

// Moves a point.
inline void operator+=(NiPoint3& a_point, const NiPoint3& a_offset)
{
    a_point.x += a_offset.x;
    a_point.y += a_offset.y;
    a_point.z += a_offset.z;
}

// Gives a vector the length one. A vector too short to have a direction becomes zero.
inline void Unitize(NiPoint3& a_vector)
{
    constexpr float kLeastLength = 1e-6f;

    const float length = sqrtf(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
    if (length > kLeastLength) {
        const float scale = 1.0f / length;
        a_vector.x *= scale;
        a_vector.y *= scale;
        a_vector.z *= scale;
    } else {
        a_vector.x = 0.0f;
        a_vector.y = 0.0f;
        a_vector.z = 0.0f;
    }
}

// The places a path should keep away from.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    // Gives what all the places together cost at a point.
    float GetCostForPoint(const NiPoint3& a_point) const;  // callee at 0x11fe8a0

    // Works out the point that stands for all the places together, as seen from a start.
    float ComputeCenter(const NiPoint3& a_start, NiPoint3& a_center) const;  // callee at 0x11feb10
};

// Asks for a path away from something.
class PathingRequestFlee : public PathingRequest
{
public:
    float fleeDistance;  // 100
};
static_assert(offsetof(PathingRequestFlee, fleeDistance) == 0x100, "PathingRequestFlee::fleeDistance offset");

// Builds the paths of flee requests.
class PathBuilderFlee
{
public:
    static bool BuildFleePathNoNavMesh(const BSTSmartPointer<PathingRequestFlee>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);
};
