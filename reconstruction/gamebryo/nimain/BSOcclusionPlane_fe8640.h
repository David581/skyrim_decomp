// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; the constructor arguments and the member layout follow the pinned image listing and the merged BSOcclusionBox_fe5e90.h.
// Adapted bodies: BSOcclusionPlane::BSOcclusionPlane from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_9_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_9_f4.cpp:90
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionPlane, BSOcclusionShape, NiPoint2, NiPoint3, NiMatrix3, NiFrustumPlanes, NiPlane, translation, rotation, visibilityState, updateFacesOrVertices, size, frustumPlanes, corners, edgeFlags, twoSided: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiRefObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, entry, NiPoint2::x, NiPoint2::y, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unrecovered0C, linkedPlanes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;
    float y;
};
static_assert(sizeof(NiPoint2) == 0x08, "NiPoint2 size");

struct NiPoint3
{
    // Zero-initializes the point components.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copies the three scalar components from another point.
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiPlane
{
    NiPlane();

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

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t refCount;
    std::uint32_t unrecovered0C;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    NiObject();
    ~NiObject() override;
};

class BSOcclusionShape : public NiObject
{
public:
    // Initializes the occlusion shape with a translation and rotation matrix.
    BSOcclusionShape(const NiPoint3& a_translation, const NiMatrix3& a_rotation)
        : translation(a_translation)
        , rotation(a_rotation)
    {
        updateFacesOrVertices = true;
        visibilityState = 0;
    }
    ~BSOcclusionShape() override;

    NiPoint3 translation;
    NiMatrix3 rotation;
    std::uint32_t visibilityState;
    bool updateFacesOrVertices;
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    BSOcclusionPlane(const NiPoint3& a_translation, const NiPoint2& a_size,
        const NiMatrix3& a_rotation);  // compared: 0xfe8640
    ~BSOcclusionPlane() override;

    NiPoint2          size;             // 48
    NiFrustumPlanes   frustumPlanes;    // 50
    NiPoint3          corners[4];       // C0
    bool              edgeFlags[4];     // F0
    bool              twoSided;         // F4
    BSOcclusionPlane* linkedPlanes[4];  // F8
};
static_assert(offsetof(BSOcclusionPlane, size) == 0x48, "BSOcclusionPlane::size offset");
static_assert(offsetof(BSOcclusionPlane, frustumPlanes) == 0x50, "BSOcclusionPlane::frustumPlanes offset");
static_assert(offsetof(BSOcclusionPlane, corners) == 0xC0, "BSOcclusionPlane::corners offset");
static_assert(offsetof(BSOcclusionPlane, twoSided) == 0xF4, "BSOcclusionPlane::twoSided offset");
static_assert(offsetof(BSOcclusionPlane, linkedPlanes) == 0xF8, "BSOcclusionPlane::linkedPlanes offset");
static_assert(sizeof(BSOcclusionPlane) == 0x118, "BSOcclusionPlane size");
