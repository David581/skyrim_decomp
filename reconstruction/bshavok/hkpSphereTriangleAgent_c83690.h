// Source exposure: mixed (pinned image, CrashLogger name, project sources and labels in SphereTriangle_c83800.h).
// Code origin: project types from SphereTriangle_c83800.h and cache placement from hkpSphereTriangleAgent_c839c0.h at 48b3e382a8.
// SPDX-License-Identifier: CC0-1.0
// hkpSphereTriangleAgent: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GetPenetrations, cache, contactId, unk00, unk1A: GUESS(low); the query uses the cache initialized by the agent constructor
// CrashLogger gives the method an address placeholder. The inferred name follows the pair test in SphereTriangle_c83800.
// a_sphere, a_triangle, a_collector, sphere, triangle, transform, centre, result: GUESS(low); as in SphereTriangle_c83800.h
#pragma once

#include "unmapped/support/SphereTriangle_c83800.h"

// Partial agent view with the cached triangle data following the contact identifier.
class hkpSphereTriangleAgent
{
public:
    void GetPenetrations(const hkpCdBody& a_sphere, const hkpCdBody& a_triangle,
        const hkpCollisionInput&, PairCollector_c83800& a_collector) const;

    std::uint64_t unk00[3];
    std::uint16_t contactId;
    std::uint16_t unk1A;
    TriangleCache_c83800 cache;
};
static_assert(offsetof(hkpSphereTriangleAgent, cache) == 0x1C, "triangle cache offset");
