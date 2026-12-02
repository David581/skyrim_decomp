// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOcclusionBox, BSOcclusionShape, BSMultiBoundShape, NiPoint3, NiMatrix3, NiFrustumPlanes, NiPlane, translation, rotation, visibilityState, updateFacesOrVertices, size, frustumPlanes, corners, unused194, boundShape, unused1A0, unused1A8, facePlaneSlots, silhouetteIndices, silhouetteCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiRefObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, unrecovered0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSMultiBoundShape;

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

class BSOcclusionBox : public BSOcclusionShape
{
public:
    BSOcclusionBox(const NiPoint3& a_translation, const NiPoint3& a_size,
        const NiMatrix3& a_rotation);  // compared: 0xfe5e90
    ~BSOcclusionBox() override;

    NiPoint3 size;
    NiFrustumPlanes frustumPlanes[2];
    NiPoint3 corners[8];
    float unused194;
    BSMultiBoundShape* boundShape;
    std::uint64_t unused1A0;
    std::uint32_t unused1A8;
    std::int32_t facePlaneSlots[6];
    std::uint32_t silhouetteIndices[8];
    std::uint32_t silhouetteCount;
};
static_assert(offsetof(BSOcclusionBox, size) == 0x48, "BSOcclusionBox::size offset");
static_assert(offsetof(BSOcclusionBox, frustumPlanes) == 0x54, "BSOcclusionBox::frustumPlanes offset");
static_assert(offsetof(BSOcclusionBox, corners) == 0x134, "BSOcclusionBox::corners offset");
static_assert(offsetof(BSOcclusionBox, boundShape) == 0x198, "BSOcclusionBox::boundShape offset");
static_assert(offsetof(BSOcclusionBox, facePlaneSlots) == 0x1AC, "BSOcclusionBox::facePlaneSlots offset");
static_assert(offsetof(BSOcclusionBox, silhouetteCount) == 0x1E4, "BSOcclusionBox::silhouetteCount offset");
static_assert(sizeof(BSOcclusionBox) == 0x1E8, "BSOcclusionBox size");
