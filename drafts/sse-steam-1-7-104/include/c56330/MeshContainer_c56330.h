// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpMeshShapeSubpart_c55ff0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpTriangleShape: EXE_RTTI STANDIN; only what this function needs is declared
// hkpMeshShapeSubpart, hkpShape, hkpShapeContainer, hkVector4, hkArray: declared and labelled in the included headers
// hkpShapeContainer::GetChildShape: CRASHLOGGER_PDB(59818@2026.10.24)
// ShapeBuffer_c56330, bytes, MeshContainer_c56330, GetChildShape, unk08, scaling, numBitsForSubpart, subparts, weldingInfo, weldingType, radius, convexRadius, unk24, weldInfo, weldType, isExtruded, unk2C, corners, extrusion, a_radius, a_weldInfo, a_weldType, a_key, a_buffer: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpTriangleShape (hkpConvexShape, hkpSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../../../reconstruction/bshavok/hkpMeshShapeSubpart_c55ff0.h"

struct ShapeBuffer_c56330
{
    alignas(16) std::uint8_t bytes[0x200];  // 000
};

class hkpTriangleShape : public hkpShape
{
public:
    hkpTriangleShape(float a_radius, std::uint16_t a_weldInfo, std::uint8_t a_weldType) :
        hkpShape(3),
        convexRadius(a_radius),
        weldInfo(a_weldInfo),
        weldType(a_weldType),
        isExtruded(0)
    {
        extrusion.quad = _mm_setzero_ps();  // no triangle extrusion by default
    }

    ~hkpTriangleShape() override;

    float         convexRadius;  // 20
    std::uint8_t  unk24[4];      // 24
    std::uint16_t weldInfo;      // 28
    std::uint8_t  weldType;      // 2A
    std::uint8_t  isExtruded;    // 2B
    std::uint8_t  unk2C[4];      // 2C
    hkVector4     corners[3];    // 30
    hkVector4     extrusion;     // 60
};
static_assert(offsetof(hkpTriangleShape, convexRadius) == 0x20, "convexRadius offset");
static_assert(offsetof(hkpTriangleShape, weldInfo) == 0x28, "weldInfo offset");
static_assert(offsetof(hkpTriangleShape, corners) == 0x30, "corners offset");
static_assert(offsetof(hkpTriangleShape, extrusion) == 0x60, "extrusion offset");

class MeshContainer_c56330 : public hkpShapeContainer
{
public:
    virtual const hkpTriangleShape* GetChildShape(std::uint32_t a_key, ShapeBuffer_c56330& a_buffer) const;  // compared: 0xc56330

    std::uint8_t                 unk08[0x08];        // 08
    hkVector4                    scaling;            // 10
    std::int32_t                 numBitsForSubpart;  // 20
    hkArray<hkpMeshShapeSubpart> subparts;           // 28
    hkArray<std::uint16_t>       weldingInfo;        // 38
    std::uint8_t                 weldingType;        // 48
    float                        radius;             // 4C
};
static_assert(offsetof(MeshContainer_c56330, scaling) == 0x10, "scaling offset");
static_assert(offsetof(MeshContainer_c56330, numBitsForSubpart) == 0x20, "numBitsForSubpart offset");
static_assert(offsetof(MeshContainer_c56330, subparts) == 0x28, "subparts offset");
static_assert(offsetof(MeshContainer_c56330, weldingInfo) == 0x38, "weldingInfo offset");
static_assert(offsetof(MeshContainer_c56330, weldingType) == 0x48, "weldingType offset");
static_assert(offsetof(MeshContainer_c56330, radius) == 0x4C, "radius offset");
