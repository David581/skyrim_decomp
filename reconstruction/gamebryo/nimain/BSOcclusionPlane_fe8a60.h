// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionPlane, BuildFrustumPlanes, UpdateCorners, GetCorners, NiFrustumPlanes, NiPlane, NiPoint3, frustumPlanes, corners, edgeFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, cullingPlanes, activePlanes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SignedDistance, unrecovered00, unrecoveredB4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiPlane
{
    NiPlane(const NiPoint3& a_p0, const NiPoint3& a_p1, const NiPoint3& a_p2);

    NiPlane& operator=(const NiPlane& a_other)
    {
        normal.x = a_other.normal.x;
        normal.y = a_other.normal.y;
        normal.z = a_other.normal.z;
        constant = a_other.constant;
        return *this;
    }

    float SignedDistance(const NiPoint3& a_point) const
    {
        return normal.x * a_point.x + normal.y * a_point.y + normal.z * a_point.z - constant;
    }

    NiPoint3 normal;
    float constant;
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiFrustumPlanes
{
    NiPlane cullingPlanes[6];
    std::uint32_t activePlanes;
    std::uint8_t unrecoveredB4[0x0C];
};
static_assert(offsetof(NiFrustumPlanes, activePlanes) == 0x60, "NiFrustumPlanes::activePlanes offset");
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class BSOcclusionPlane
{
public:
    void UpdateCorners();
    void BuildFrustumPlanes(const NiPoint3& a_viewPosition);

    void GetCorners(NiPoint3* a_destination)
    {
        UpdateCorners();
        memcpy_s(a_destination, sizeof(corners), corners, sizeof(corners));
    }

    std::uint8_t unrecovered00[0x50];
    NiFrustumPlanes frustumPlanes;
    NiPoint3 corners[4];
    std::uint8_t edgeFlags[4];
};
static_assert(offsetof(BSOcclusionPlane, frustumPlanes) == 0x50, "BSOcclusionPlane::frustumPlanes offset");
static_assert(offsetof(BSOcclusionPlane, corners) == 0xC0, "BSOcclusionPlane::corners offset");
static_assert(offsetof(BSOcclusionPlane, edgeFlags) == 0xF0, "BSOcclusionPlane::edgeFlags offset");
