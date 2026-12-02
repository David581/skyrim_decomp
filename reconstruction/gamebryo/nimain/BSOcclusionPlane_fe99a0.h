// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionPlane, BuildFrustumPlanes, CopyFrustumPlanes, UpdateCorners, GetCorners, NiFrustumPlanes, NiPlane, NiPoint3, frustumPlanes, corners, edgeFlags, twoSided: CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestViewPosition, WhichSide, kNoSide, kPositiveSide, kNegativeSide, unrecovered00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct NiPoint3
{
    // Zero-initializes the point components.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiPlane
{
    enum Side
    {
        kNoSide = 0,
        kPositiveSide = 1,
        kNegativeSide = 2
    };

    NiPlane();
    NiPlane(const NiPoint3& a_p0, const NiPoint3& a_p1, const NiPoint3& a_p2);

    // Copies the plane normal and constant from another plane.
    NiPlane& operator=(const NiPlane& a_other)
    {
        normal.x = a_other.normal.x;
        normal.y = a_other.normal.y;
        normal.z = a_other.normal.z;
        constant = a_other.constant;
        return *this;
    }

    // Classifies a point relative to this plane's positive or negative half-space.
    int WhichSide(const NiPoint3& a_point) const
    {
        const float distance = normal.y * a_point.y + normal.x * a_point.x + normal.z * a_point.z - constant;
        if (distance < 0.0f) {
            return kNegativeSide;
        }
        if (distance > 0.0f) {
            return kPositiveSide;
        }
        return kNoSide;
    }

    NiPoint3 normal;
    float constant;
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiFrustumPlanes
{
    // Initializes active and base plane bitmasks to all six planes enabled.
    NiFrustumPlanes() : activePlanes(0x3F), basePlaneStates(0x3F) {}

    NiPlane cullingPlanes[6];
    std::uint32_t activePlanes;
    std::uint32_t basePlaneStates;
    std::uint32_t unk68;
    std::uint32_t unk6C;
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class BSOcclusionPlane
{
public:
    void UpdateCorners();
    void BuildFrustumPlanes(const NiPoint3& a_viewPosition);
    bool TestViewPosition(const NiPoint3& a_viewPosition);  // compared: 0xfe99a0

    // Rebuilds the plane frustum for the view position and copies it to the caller's buffer.
    void CopyFrustumPlanes(const NiPoint3& a_viewPosition, NiFrustumPlanes& a_result)
    {
        BuildFrustumPlanes(a_viewPosition);
        a_result = frustumPlanes;
    }

    // Refreshes the cached corners and copies them to the caller's buffer.
    void GetCorners(NiPoint3* a_destination)
    {
        UpdateCorners();
        memcpy_s(a_destination, sizeof(corners), corners, sizeof(corners));
    }

    std::uint8_t unrecovered00[0x50];
    NiFrustumPlanes frustumPlanes;
    NiPoint3 corners[4];
    std::uint8_t edgeFlags[4];
    bool twoSided;
};
static_assert(offsetof(BSOcclusionPlane, frustumPlanes) == 0x50, "BSOcclusionPlane::frustumPlanes offset");
static_assert(offsetof(BSOcclusionPlane, corners) == 0xC0, "BSOcclusionPlane::corners offset");
static_assert(offsetof(BSOcclusionPlane, twoSided) == 0xF4, "BSOcclusionPlane::twoSided offset");
